#pragma once
#include <cstdint>

#pragma pack(push,1)
struct SpriteRecord8 {
    uint8_t id;
    uint8_t w;
    uint8_t h;
    uint8_t flags;
    uint8_t tile[16]; // 8x8, 2bpp, 16 bytes
};
#pragma pack(pop)
