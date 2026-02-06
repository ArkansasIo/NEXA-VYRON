// api/Tables.hpp
#pragma once
#include "Part.hpp"
#include <map>
#include <string>

namespace Tables {
    extern const std::map<uint8_t, Part> PART_TABLE;
    extern const std::map<uint8_t, std::string> WAD_TABLE;
}
