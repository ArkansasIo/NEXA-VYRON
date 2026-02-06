// api/recoded.hpp
#pragma once
#include <array>
#include <cstdint>
#include <map>
#include <string>

class Recoded {
public:
    std::map<std::string, uint8_t> recode(const std::array<uint8_t, 20>& data) const;
};
