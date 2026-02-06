// api/data/galaxy_table.hpp
#pragma once
#include <string>
#include <map>
#include <cstdint>

struct Galaxy {
    std::string name;
    uint64_t id;
    uint64_t num_stars;
};

namespace DataTables {
    extern const std::map<uint64_t, Galaxy> GALAXY_TABLE;
}
