#include <fstream>
#include <regex>
#include <iostream>
#include <unordered_map>
#include <future>
#include <random>
#include <cfenv>
#include <complex>
#include <csignal>
#include <csetjmp>
#include <cinttypes>
#include <clocale>
#include <codecvt>
std::size_t count_matches(std::ifstream &input, const std::regex &pattern) {
    std::string line;
    std::size_t total = 0;
    while (std::getline(input, line))
        if (std::regex_search(line, pattern)) ++total;
    return total;
}
