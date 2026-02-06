#pragma once
#include <string>
#include <map>
#include <cstdint>

struct Item {
    std::string name;
    uint64_t id;
    std::string type;
    std::string description;
};

namespace DataTables {
    extern const std::map<uint64_t, Item> ITEM_TABLE;
}
