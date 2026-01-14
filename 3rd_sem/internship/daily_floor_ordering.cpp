#include <iostream>
#include <map>
#include <vector>
#include <string>
#include <algorithm>
#include <numeric>
#include <functional>
#include <cmath>
#include <limits>
#include <iomanip>
#include <stdexcept>
#include <sstream>
#include <fstream>
#include <ctime>
#include <cstdlib>
#include <cassert>
#include <cctype>
#include <cstring>
#include <iterator>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <bitset>
#include <tuple>
#include <random>
#include <chrono>
#include <regex>
#include <thread>
#include <future>
#include <mutex>
#include <condition_variable>
#include <atomic>
#include <filesystem>
#include <optional>
#include <variant>
#include <any>
#include <complex>
#include <memory>
#include <typeinfo>
#include <typeindex>
#include <type_traits>
#include <utility>
#include <array>
#include <cstddef>
#include <cstdint>
#include <climits>
#include <cfloat>
#include <cwchar>
#include <cuchar>
#include <locale>
#include <codecvt>
#include <boost/algorithm/string.hpp>

std::map<int, std::vector<std::string>> floor_plan = {
    {
        1,
        {
            "adji",
            "adjii",
            "adjiii",
            "adjiv",
            "adjv",
            "cj jd",
            "cj sd",
            "cjm",
            "dj",
            "jmi",
        },
    },
    {
        2,
        {
            "jmii",
            "jmiii",
            "jmiv",
            "acjmi",
            "acjmii",
            "acjmiii",
            "acjmiv",
            "acjmv",
            "acjvii sd",
            "cjm office",
            "acjvi sd",
            "acjv sd",
            "acjiv sd",
            "acjiii sd",
            "acjii sd",
            "acji sd",
        },
    },
    {
        3,
        {
            "pla", // permanent lok adalat
            "cc",
            "adj fstc",
            "pocso",
            "acjv jd",
            "acjiv jd",
            "acjiii jd",
            "acjii jd",
            "acji jd",
        },
    }};

class Banam
{
public:
  std::string Registration_Year;
  std::string Filing_Number;
  std::string FIR_Number;

  std::string Year;
  std::string Case_Number;
  std::string Case_Type;
  std::string Police_Station;
  std::string Search_Act;
  std::string Act_Type;
  std::string Under_Section;

  std::string Previous_Date;
  std::string Name_of_the_Court;
  std::string petitioner;
  std::string respondent;
  std::string party;
  std::string Advocate;
  std::string Position_Stage;
  std::string Next_Date;
  std::vector<std::string> remarks;

  bool pending;
  bool disposed;

  std::string raw_line;
};

class CourtRoom
{
public:
  CourtRoom(std::string court_name, int floor, int room_no, std::string judge)
  {
    this->Name_of_the_Court = court_name;
    this->floor = floor;
    this->room_number = room_no;
    this->judge = judge;
  }

  std::string Name_of_the_Court;
  int floor;
  int room_number;
  int office;
  std::string judge;
  std::map<std::string, std::string> crt_staff;
  std::map<std::string, int> crt_contacts;
  std::map<std::string, std::string> ofc_staff;
  std::map<std::string, int> ofc_contacts;
  std::vector<Banam> case_list;
};

std::vector<CourtRoom> courtrooms = {
    CourtRoom("adji", 1, 117, "Mahesh Chandra Kaushiwa"),
    CourtRoom("adjii", 1, 116, "Vivek Shivastava"),
    CourtRoom("adjiii", 1, 113, "Madan Ram"),
    CourtRoom("adjiv", 1, 106, "Anjali Benjwal"),
    CourtRoom("adjv", 1, 103, ""),
    CourtRoom("cj jd", 1, 107, "Kalpana"),
    CourtRoom("cj sd", 1, 112, "Syed Gufran"),
    CourtRoom("cjm", 1, 111, "Rinki Sahni"),
    CourtRoom("dj", 1, 101, "Prem Singh Khimal"),
    CourtRoom("jmi", 1, 110, "Bhavna Pandey"),
    CourtRoom("jmii", 2, 205, "Prateek Kapil"),
    CourtRoom("jmiii", 2, 202, "Harshita Sharma"),
    CourtRoom("jmiv", 2, 201, "Sonam Rawat"),
    CourtRoom("acjmi", 2, 206, "Sanjeev Kumar"),
    CourtRoom("acjmii", 2, 209, "Sandeep Singh Bhandari"),
    CourtRoom("acjmiii", 2, 210, "Shahista Bano"),
    CourtRoom("acjmiv", 2, 213, "Ramesh Chandra"),
    CourtRoom("acjmv", 2, 218, "Vishal Vashisth"),
    CourtRoom("acjvii sd", 2, 214, "Anamika Singh"),
    CourtRoom("cjm office", 2, 217, ""),
    CourtRoom("acjvi sd", 2, 221, "Mamta Pant"),
    CourtRoom("acjv sd", 2, 222, "Amit Kumar"),
    CourtRoom("acjiv sd", 2, 225, "Akhilesh Kumar Pandey"),
    CourtRoom("acjiii sd", 2, 226, "Akram Ali"),
    CourtRoom("acjii sd", 2, 229, "Neha Qayyum"),
    CourtRoom("acji sd", 2, 230, "Shew Rawat Chauhan"),
    CourtRoom("pla", 3, 301, ""),
    CourtRoom("cc", 3, 302, "Pritu Sharma"),
    CourtRoom("adj fstc", 3, 317, "Rajani Shukla"),
    CourtRoom("pocso", 3, 318, "Archana Sagar"),
    CourtRoom("acjv jd", 3, 322, ""),
    CourtRoom("acjiv jd", 3, 325, ""),
    CourtRoom("acjiii jd", 3, 326, "Nancy Chabbra"),
    CourtRoom("acjii jd", 3, 329, "Hina Kousar"),
    CourtRoom("acji jd", 3, 330, "Ishank"),
};

class Court
{
  std::vector<CourtRoom> courtrooms;
};

auto daily_floor_ordering(std::vector<Banam> daily_cases)
{
  std::map<int, std::vector<Banam>> cases_by_floor;
  cases_by_floor[1] = std::vector<Banam>();
  cases_by_floor[2] = std::vector<Banam>();
  cases_by_floor[3] = std::vector<Banam>();
  cases_by_floor[0] = std::vector<Banam>();

  for (Banam banam : daily_cases)
  {
    boost::trim(banam.Name_of_the_Court);
    std::string crt = banam.Name_of_the_Court;
    auto iter = std::find(floor_plan[1].begin(), floor_plan[1].end(), crt);
    if (iter == floor_plan[1].end())
    {
      iter = std::find(floor_plan[2].begin(), floor_plan[2].end(), crt);
      if (iter == floor_plan[2].end())
      {
        iter = std::find(floor_plan[3].begin(), floor_plan[3].end(), crt);
        if (iter == floor_plan[3].end())
        {
          cases_by_floor[0].push_back(banam);
          continue;
        }
        cases_by_floor[3].push_back(banam);
        continue;
      }
      cases_by_floor[2].push_back(banam);
      continue;
    }
    cases_by_floor[1].push_back(banam);
  }

  std::sort(cases_by_floor[1].begin(), cases_by_floor[1].end(), [](const Banam &a, const Banam &b)
            { return a.Name_of_the_Court < b.Name_of_the_Court || (a.Name_of_the_Court == b.Name_of_the_Court && a.Case_Number < b.Case_Number); });
  std::sort(cases_by_floor[2].begin(), cases_by_floor[2].end(), [](const Banam &a, const Banam &b)
            { return a.Name_of_the_Court < b.Name_of_the_Court || (a.Name_of_the_Court == b.Name_of_the_Court && a.Case_Number < b.Case_Number); });
  std::sort(cases_by_floor[3].begin(), cases_by_floor[3].end(), [](const Banam &a, const Banam &b)
            { return a.Name_of_the_Court < b.Name_of_the_Court || (a.Name_of_the_Court == b.Name_of_the_Court && a.Case_Number < b.Case_Number); });
  return cases_by_floor;
}

std::vector<std::string> split(std::string str, char delimiter)
{
  // Using str in a string stream
  std::stringstream ss(str);
  std::vector<std::string> res;
  std::string token;
  while (std::getline(ss, token, delimiter))
  {
    res.push_back(token);
  }
  return res;
}

auto read_daily_file(std::string file_name)
{
  std::vector<Banam> daily_cases;
  std::ifstream file(file_name); // Open file for reading
  std::string line;
  if (file.is_open())
  {
    // Read the file line by line until the end
    while (std::getline(file, line))
    {
      // std::cout << line << std::endl;
      std::vector<std::string> banam_elements = split(line, '|');
      int element_count = banam_elements.size();
      Banam banam;
      banam.raw_line = line;
      switch (element_count)
      {
      case 6:
        banam.Next_Date = banam_elements[5];
      case 5:
        banam.Position_Stage = banam_elements[4];
      case 4:
        banam.party = banam_elements[3];
        banam.Name_of_the_Court = banam_elements[2];
        banam.Case_Number = banam_elements[1];
        banam.Previous_Date = banam_elements[0];
        daily_cases.push_back(banam);
        break;
      case 0:
        break;
      default:
        banam.remarks.push_back(banam_elements[6]);
        daily_cases.push_back(banam);
      };
    };
    file.close(); // Explicitly close the file
  }
  else
  {
    std::cerr << "Unable to open file" << std::endl;
  }
  return daily_cases;
}

int main()
{
  std::cout << "Hello, Faras!" << std::endl;
  std::string filename = "./3rd_sem/internship/keep_local/14_01_26.cl";
  std::vector<Banam> daily_cases = read_daily_file(filename);
  std::cout << filename << std::endl;
  std::vector<std::string> cHeader = {
      "Previous Date",
      "Case ID",
      "Name of Court",
      "Party"
      "Position",
      "Next Date",
  };
  std::map<int, std::vector<Banam>> floor_ordering = daily_floor_ordering(daily_cases);
  std::cout << "rNo | prevD | CASE/yy | COURT    | PARTY" << std::endl;
  std::cout << "---------------------------------------------------------------------" << std::endl;
  for (const auto &entry : floor_plan)
  {
    // std::cout << "FLOOR " << entry.first << ": ";
    // std::cout << std::endl;
    for (Banam banam : floor_ordering[entry.first])
    {
      for (auto iter = courtrooms.begin(); iter != courtrooms.end(); ++iter)
      {
        if (banam.Name_of_the_Court == iter->Name_of_the_Court)
        {
          std::cout << iter->room_number << " | " << banam.raw_line << std::endl;
          break;
        }
        if (iter + 1 == courtrooms.end())
          std::cout << "000 | " << banam.raw_line << std::endl << std::endl;
      }
    }
    // std::cout << "----------------------------------------" << std::endl;
  }

  std::cout << "----------------------------------------" << std::endl;
  std::cout << "FLOOR x: " << std::endl;
  for (Banam banam : floor_ordering[0])
  {
    std::cout << banam.raw_line << std::endl;
  }

  return 1;
}
