#include <tesseract/baseapi.h>
#include <leptonica/allheaders.h>
#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    // 1. Check for input arguments
    std::string imagePath = "./keep_local/12_01_26.jpeg"; // Default to your file name
    if (argc > 1) {
        imagePath = argv[1];
    }

    // 2. Initialize Tesseract API
    tesseract::TessBaseAPI *api = new tesseract::TessBaseAPI();

    // Initialize tesseract-ocr with English, without specifying tessdata path
    // (It usually looks in /usr/share/tesseract-ocr/4.00/tessdata/ or defined env variable)
    if (api->Init(NULL, "eng")) {
        fprintf(stderr, "Could not initialize tesseract.\n");
        return 1;
    }

    // 3. Open input image with Leptonica library
    Pix *image = pixRead(imagePath.c_str());
    if (!image) {
        fprintf(stderr, "Could not read image file: %s\n", imagePath.c_str());
        return 1;
    }

    // 4. Configure Tesseract
    api->SetImage(image);

    // PSM_AUTO is generally good, but for tables, PSM_SPARSE_TEXT (11)
    // or PSM_SINGLE_BLOCK (6) can sometimes prevent column splitting.
    api->SetPageSegMode(tesseract::PSM_AUTO);

    // 5. Recognize
    api->Recognize(0);

    // 6. Iterate through the results by 'TextLine' (Row)
    tesseract::ResultIterator* ri = api->GetIterator();
    tesseract::PageIteratorLevel level = tesseract::RIL_TEXTLINE;

    if (ri != 0) {
        int rowCount = 1;
        std::cout << "--- Extracted Rows ---" << std::endl;

        do {
            // Get the text for the current line
            const char* lineText = ri->GetUTF8Text(level);

            // Get confidence level (useful to filter garbage)
            float confidence = ri->Confidence(level);

            if (lineText != 0) {
                // Determine the bounding box of the row (x1, y1, x2, y2)
                int x1, y1, x2, y2;
                ri->BoundingBox(level, &x1, &y1, &x2, &y2);

                std::cout << "Row " << rowCount++
                          << " [Conf: " << confidence << "%]: "
                          << lineText << std::endl;

                delete[] lineText; // Tesseract expects us to delete this char*
            }
        } while (ri->Next(level));
    }

    // 7. Cleanup
    api->End();
    pixDestroy(&image);

    return 0;
}
