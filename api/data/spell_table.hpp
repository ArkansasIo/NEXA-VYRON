#pragma once
#include <string>
#include <map>
#include <cstdint>

struct Spell {
    std::string name;
    uint64_t id;
    std::string element;
    int power;
    int cost;
    std::string description;
};

namespace DataTables {
    extern const std::map<uint64_t, Spell> SPELL_TABLE;
}
