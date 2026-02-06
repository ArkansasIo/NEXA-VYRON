#pragma once
#include <string>
#include <map>
#include <cstdint>

struct GraphicAsset {
    std::string name;
    uint64_t id;
    std::string type; // sprite, background, icon, etc.
    std::string description;
    int wad_lump_id = -1;
};

namespace DataTables {
    extern const std::map<uint64_t, GraphicAsset> GRAPHIC_TABLE;
}
