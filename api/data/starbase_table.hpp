// api/data/starbase_table.hpp
#pragma once
#include <string>
#include <map>
#include <cstdint>

struct Starbase {
    std::string name;
    uint64_t id;
    std::string location;
};

namespace DataTables {
    extern const std::map<uint64_t, Starbase> STARBASE_TABLE;
}
