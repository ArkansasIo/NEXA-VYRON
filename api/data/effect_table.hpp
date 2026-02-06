#pragma once
#include <string>
#include <map>
#include <cstdint>

struct Effect {
    std::string name;
    uint64_t id;
    std::string type; // visual, audio, sfx, vfx, etc.
    std::string description;
    int wad_lump_id = -1; // WAD asset reference
};

namespace DataTables {
    extern const std::map<uint64_t, Effect> EFFECT_TABLE;
}
