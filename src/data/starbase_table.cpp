// src/data/starbase_table.cpp
#include "../../api/data/starbase_table.hpp"

namespace DataTables {
    const std::map<uint64_t, Starbase> STARBASE_TABLE = {
        {0x3001, {"Alpha Station", 0x3001, "Earth Orbit"}},
        {0x3002, {"Beta Outpost", 0x3002, "Mars Orbit"}},
        // ...add more starbases as needed
    };
}
