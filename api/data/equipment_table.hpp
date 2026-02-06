#pragma once
#include <string>
#include <map>
#include <cstdint>

struct Equipment {
    std::string name;
    uint64_t id;
    std::string type;
    int attack;
    int defense;
    std::string description;
};

namespace DataTables {
    extern const std::map<uint64_t, Equipment> EQUIPMENT_TABLE;
}
