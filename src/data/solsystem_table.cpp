// src/data/solsystem_table.cpp
#include "../../api/data/solsystem_table.hpp"

namespace DataTables {
    const std::map<uint64_t, SolSystem> SOLSYSTEM_TABLE = {
        {0x5001, {"Solar System", 0x5001, 0x4001, {0x2001, 0x2002, 0x2003}}},
        // ...add more systems as needed
    };
}
