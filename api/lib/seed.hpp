// api/lib/seed.hpp
#pragma once
#include <cstdint>

class Seed {
public:
    Seed(uint64_t s);
    uint64_t next();
private:
    uint64_t state;
};
