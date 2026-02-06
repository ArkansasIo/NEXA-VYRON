#include "../../api/data/music_table.hpp"

namespace DataTables {
    const std::map<uint64_t, MusicTrack> MUSIC_TABLE = {
        {0xF100, {"Main Theme", 0xF100, "title", "Original POX-style main theme", 3001}},
        {0xF101, {"Battle Theme", 0xF101, "battle", "Combat music", 3002}},
        {0xF102, {"Dungeon Theme", 0xF102, "dungeon", "Dungeon exploration music", 3003}},
        {0xF103, {"Victory Fanfare", 0xF103, "victory", "Win music", 3004}},
        // ...add more tracks as needed
    };
}
