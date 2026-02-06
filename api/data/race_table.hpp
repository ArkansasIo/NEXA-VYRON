// api/data/race_table.hpp
#pragma once
#include <string>
#include <map>
#include <cstdint>

struct Race {
    std::string name;
    uint64_t id;
    std::string description;
};

namespace DataTables {
    extern const std::map<uint64_t, Race> RACE_TABLE;
}
