#pragma once
#include <cstdint>

#pragma pack(push,1)
struct SpriteRecord64 {
    uint64_t id;
    uint16_t w;
    uint16_t h;
    uint16_t flags;
    uint8_t* tile; // pointer to tile data (variable size)
    uint32_t tileSize; // number of bytes in tile
};
#pragma pack(pop)
