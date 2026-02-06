// Developer: Stephen Deline Jr
// src/data/galaxy_table.cpp
#include "../../api/data/galaxy_table.hpp"

namespace DataTables {
    const std::map<uint64_t, Galaxy> GALAXY_TABLE = {
        {0x4001, Galaxy{"Milky Way", 0x4001, 100000000000}},
        {0x4002, Galaxy{"Andromeda", 0x4002, 1000000000000}},
        // ...add more galaxies as needed
    };
}
