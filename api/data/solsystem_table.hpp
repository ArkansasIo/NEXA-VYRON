// api/data/solsystem_table.hpp
#pragma once
#include <string>
#include <map>
#include <cstdint>
#include <vector>

struct SolSystem {
    std::string name;
    uint64_t id;
    uint64_t star_id;
    std::vector<uint64_t> planet_ids;
};

namespace DataTables {
    extern const std::map<uint64_t, SolSystem> SOLSYSTEM_TABLE;
}
