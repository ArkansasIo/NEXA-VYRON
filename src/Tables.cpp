// src/Tables.cpp
#include "../api/Tables.hpp"

namespace Tables {
    const std::map<uint8_t, Part> PART_TABLE = {
        {0x40, {"Basic Head", "head1.png", "head_bob", 5, 2, {0, 0, 16, 16}}},
        {0x4F, {"Basic Body", "body1.png", "body_sway", 3, 4, {0, 16, 16, 32}}},
        {0x67, {"Basic Tail", "tail1.png", "tail_wag", 2, 1, {0, 48, 16, 16}}},
        // ...add more parts as needed
    };
    const std::map<uint8_t, std::string> WAD_TABLE = {
        {0, "glyph_P.png"},
        {1, "glyph_O.png"},
        {2, "glyph_X.png"},
        {3, "glyph_A.png"},
        {4, "glyph_B.png"},
        {5, "glyph_C.png"},
        // ...add more glyphs/assets as needed
    };
}
