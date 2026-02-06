#pragma once
#include <string>
#include <map>
#include <cstdint>

struct MusicTrack {
    std::string name;
    uint64_t id;
    std::string mood;
    std::string description;
    int wad_lump_id = -1;
};

namespace DataTables {
    extern const std::map<uint64_t, MusicTrack> MUSIC_TABLE;
}
