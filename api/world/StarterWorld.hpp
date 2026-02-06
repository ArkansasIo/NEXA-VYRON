// StarterWorld.hpp
#pragma once
#include <string>
#include <vector>
#include <cstdint>

namespace world {

struct Zone {
    uint64_t id;
    std::string name;
    std::string biome;
    std::vector<uint64_t> creatures;
    std::vector<uint64_t> npcs;
};

struct StarterWorld {
    uint64_t id;
    std::string name;
    std::vector<Zone> zones;
    std::vector<uint64_t> quests;
};

} // namespace world
