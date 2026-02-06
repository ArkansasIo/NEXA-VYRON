// PoxLib.hpp
#pragma once
#include <string>
#include <vector>
#include <cstdint>
#include "PoxEngine.hpp"

namespace poxlib {

// Utility: CRC16 for POX records
uint16_t crc16(const uint8_t* data, size_t len);

// Utility: Seeded random number generator
class SeedRNG {
public:
    SeedRNG(uint64_t seed) : state(seed) {}
    uint32_t next() {
        state ^= (state >> 12); state ^= (state << 25); state ^= (state >> 27);
        return static_cast<uint32_t>(state * 2685821657736338717ULL);
    }
private:
    uint64_t state;
};

// Utility: Table-driven loader (stub)
template<typename T>
void LoadTable(const std::string& path, std::vector<T>& out);

} // namespace poxlib
