// src/recoded.cpp
#include "../api/recoded.hpp"

std::map<std::string, uint8_t> Recoded::recode(const std::array<uint8_t, 20>& data) const {
    std::map<std::string, uint8_t> fields;
    // Example: just copy fields for now
    for (int i = 0; i < 20; ++i) fields["byte_" + std::to_string(i)] = data[i];
    return fields;
}
