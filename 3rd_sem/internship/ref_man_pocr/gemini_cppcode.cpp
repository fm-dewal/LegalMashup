#include "opencv2/core.hpp"
#include "opencv2/imgcodecs.hpp"
#include "opencv2/imgproc.hpp"
#include <iostream>
#include <vector>
#include <algorithm>
#include <include/args.h> // Standard PaddleOCR helper
#include <include/paddleocr.h> // Standard PaddleOCR helper

using namespace PaddleOCR;

// Helper struct for our custom row sorting
struct TextBlock {
    std::string text;
    std::vector<std::vector<int>> box; // 4 points [x,y]
    float score;

    // Get the vertical center of the box
    int centerY() const {
        return (box[0][1] + box[2][1]) / 2;
    }
    // Get the left edge
    int leftX() const {
        return box[0][0];
    }
};

int main(int argc, char **argv) {
    // 1. Parse Arguments (Uses Paddle's built-in args parser)
    // You must pass flags like --det_model_dir, --rec_model_dir, --image_dir
    FLAGS_image_dir = "1000018575.jpg"; // Default if not provided
    google::ParseCommandLineFlags(&argc, &argv, true);

    // 2. Initialize PaddleOCR Engine
    PPOCR ocr;

    // 3. Load Image
    cv::Mat img = cv::imread(FLAGS_image_dir, cv::IMREAD_COLOR);
    if (!img.data) {
        std::cerr << "[Error] Cannot read image: " << FLAGS_image_dir << std::endl;
        return -1;
    }

    // 4. Run OCR (Detection + Recognition)
    // ocr_result is a vector of structure containing box, text, and score
    std::vector<OCRPredictResult> ocr_result = ocr.ocr(img, FLAGS_det, FLAGS_rec, FLAGS_cls);

    // 5. Convert to our simplified struct for sorting
    std::vector<TextBlock> blocks;
    for (const auto& res : ocr_result) {
        TextBlock b;
        b.text = res.text;
        b.box = res.box;
        b.score = res.score;
        blocks.push_back(b);
    }

    // 6. Algorithm: Group Boxes into "Rows"
    // First, sort all blocks by their Y-coordinate (Top to Bottom)
    std::sort(blocks.begin(), blocks.end(), [](const TextBlock& a, const TextBlock& b) {
        return a.centerY() < b.centerY();
    });

    std::vector<std::vector<TextBlock>> rows;
    if (!blocks.empty()) {
        rows.push_back({blocks[0]});

        // Threshold: If box centers are within 20px (adjust based on image resolution), they are same row
        int y_threshold = 20;

        for (size_t i = 1; i < blocks.size(); ++i) {
            TextBlock& current = blocks[i];
            TextBlock& prev = rows.back().back();

            if (abs(current.centerY() - prev.centerY()) < y_threshold) {
                // Same row
                rows.back().push_back(current);
            } else {
                // New row
                rows.push_back({current});
            }
        }
    }

    // 7. Output the Rows
    std::cout << "--- Extracted Table Data ---" << std::endl;
    int rowNum = 1;

    for (auto& row : rows) {
        // Sort the row internally from Left to Right
        std::sort(row.begin(), row.end(), [](const TextBlock& a, const TextBlock& b) {
            return a.leftX() < b.leftX();
        });

        std::cout << "Row " << rowNum++ << ": ";
        for (const auto& item : row) {
            // Print text with a pipe separator for columns
            std::cout << item.text << " | ";
        }
        std::cout << std::endl;
    }

    return 0;
}
