// NEXA-VYRONLib.hpp
#pragma once
#include <string>
#include <vector>
#include <cstdint>
#include "NEXA-VYRONEngine.hpp"

namespace NEXA_VYRONlib {

uint16_t crc16(const uint8_t* data, size_t len);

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

template<typename T>
void LoadTable(const std::string& path, std::vector<T>& out);

} // namespace NEXA_VYRONlib
