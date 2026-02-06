// src/data/race_table.cpp
#include "../../api/data/race_table.hpp"

namespace DataTables {
    const std::map<uint64_t, Race> RACE_TABLE = {
        {0x1001, {"Human", 0x1001, "Baseline human race."}},
        {0x1002, {"Alien", 0x1002, "Generic alien race."}},
        {0x1003, {"Robot", 0x1003, "Synthetic lifeform."}},
        // ...add more races as needed
    };
}
