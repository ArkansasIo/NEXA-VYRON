// api/data/planet_table.hpp
#pragma once
#include <string>
#include <map>
#include <cstdint>

struct Planet {
    std::string name;
    uint64_t id;
    std::string type;
    double radius_km;
    double mass_kg;
};

namespace DataTables {
    extern const std::map<uint64_t, Planet> PLANET_TABLE;
}
