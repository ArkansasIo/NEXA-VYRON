#pragma once
#include <string>
#include <map>
#include <cstdint>

struct Biome {
    std::string name;
    uint64_t id;
    std::string description;
    std::string climate;
};

namespace DataTables {
    extern const std::map<uint64_t, Biome> BIOME_TABLE;
}
