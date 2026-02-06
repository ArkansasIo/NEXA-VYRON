// src/data/wad_table.cpp
#include "../../api/data/wad_table.hpp"

namespace DataTables {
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
