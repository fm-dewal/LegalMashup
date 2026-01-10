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
            "acj sd",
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
            "adj ftc",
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
  int floor;
  int room_no;
  int office;
  std::vector<std::string> judges;
  std::map<std::string, std::string> crt_staff;
  std::map<std::string, int> crt_contacts;
  std::map<std::string, std::string> ofc_staff;
  std::map<std::string, int> ofc_contacts;
  std::vector<Banam> case_list;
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

  std::sort(cases_by_floor[1].begin(), cases_by_floor[1].end(), [](const Banam& a, const Banam& b) {
        return a.Name_of_the_Court < b.Name_of_the_Court || (a.Name_of_the_Court == b.Name_of_the_Court && a.Case_Number < b.Case_Number);
  });
  std::sort(cases_by_floor[2].begin(), cases_by_floor[2].end(), [](const Banam& a, const Banam& b) {
        return a.Name_of_the_Court < b.Name_of_the_Court || (a.Name_of_the_Court == b.Name_of_the_Court && a.Case_Number < b.Case_Number);
  });
  std::sort(cases_by_floor[3].begin(), cases_by_floor[3].end(), [](const Banam& a, const Banam& b) {
        return a.Name_of_the_Court < b.Name_of_the_Court || (a.Name_of_the_Court == b.Name_of_the_Court && a.Case_Number < b.Case_Number);
  });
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
        std::cerr << "Unexpected number of elements: " << element_count << std::endl;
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

  std::vector<Banam> daily_cases = read_daily_file("./3rd_sem/internship/keep_local/12_01_26.cl");

  std::vector<std::string> cHeader = {
      "Previous Date",
      "Case ID",
      "Name of Court",
      "Party"
      "Position",
      "Next Date",
  };
  std::map<int, std::vector<Banam>> floor_ordering = daily_floor_ordering(daily_cases);

  for (const auto &entry : floor_plan)
  {
    std::cout << "FLOOR " << entry.first << ": ";
    // for (auto crt_name : entry.second)
    // {
    //   std::cout << crt_name << " || ";
    // }
    std::cout << std::endl;
    for (Banam banam : floor_ordering[entry.first])
    {
      std::cout << banam.raw_line << std::endl;
    }
    std::cout << "----------------------------------------" << std::endl;
  }

  std::cout << "FLOOR x: " << std::endl;
  for (Banam banam : floor_ordering[0])
  {
    std::cout << banam.raw_line << std::endl;
  }
  std::cout << "----------------------------------------" << std::endl;

  return 1;
}
