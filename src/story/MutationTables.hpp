#pragma once
#include <cstdint>
#include <string>
#include <vector>

struct Mutation {
    std::string name;
    std::string effect;
    uint64_t id;
};

extern const std::vector<Mutation> MutationTable8bit;
extern const std::vector<Mutation> MutationTable64bit;
