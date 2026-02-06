// src/data/planet_table.cpp
#include "../../api/data/planet_table.hpp"

namespace DataTables {
    const std::map<uint64_t, Planet> PLANET_TABLE = {
        {0x2001, {"Earth", 0x2001, "Terrestrial", 6371.0, 5.972e24}},
        {0x2002, {"Mars", 0x2002, "Terrestrial", 3389.5, 6.39e23}},
        {0x2003, {"Jupiter", 0x2003, "Gas Giant", 69911.0, 1.898e27}},
        // ...add more planets as needed
    };
}
