#pragma once
#include <string>
#include <map>
#include <cstdint>

struct ClassType {
    std::string name;
    uint64_t id;
    std::string description;
    std::string parentClass;
};

namespace DataTables {
    extern const std::map<uint64_t, ClassType> CLASS_TABLE;
}
