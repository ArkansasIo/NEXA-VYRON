// Developer: Stephen Deline Jr
// src/utils.cpp
#include "../api/utils.hpp"
#include <algorithm>

std::string Utils::toUpper(const std::string& s) {
    std::string out = s;
    std::transform(out.begin(), out.end(), out.begin(), ::toupper);
    return out;
}

std::string Utils::toLower(const std::string& s) {
    std::string out = s;
    std::transform(out.begin(), out.end(), out.begin(), ::tolower);
    return out;
}
