#pragma once
#include <cstdint>
#include "sprite20.h"

struct LCD128x64 {
  uint8_t fb[1024]{};

  void clear() {
    for (auto &v : fb) v = 0;
  }

  bool getPixel(int x, int y) const {
    if ((unsigned)x >= 128u || (unsigned)y >= 64u) return false;
    const int idx = y * 16 + (x >> 3);
    const uint8_t mask = uint8_t(1u << (7 - (x & 7)));
    return (fb[idx] & mask) != 0;
  }

  void setPixel(int x, int y, bool on) {
    if ((unsigned)x >= 128u || (unsigned)y >= 64u) return;
    const int idx = y * 16 + (x >> 3);
    const uint8_t mask = uint8_t(1u << (7 - (x & 7)));
    if (on) fb[idx] |= mask;
    else    fb[idx] &= uint8_t(~mask);
  }

  // Draw 16x10 sprite into LCD at (dstX, dstY)
  void blit16x10(const Sprite20& s, int dstX, int dstY, bool xorMode=false) {
    for (int y = 0; y < 10; ++y) {
      for (int x = 0; x < 16; ++x) {
        const bool p = sprite20_get(s, x, y);
        if (!p && !xorMode) continue;
        const int px = dstX + x;
        const int py = dstY + y;
        if ((unsigned)px >= 128u || (unsigned)py >= 64u) continue;

        if (xorMode) setPixel(px, py, getPixel(px, py) ^ p);
        else         setPixel(px, py, true);
      }
    }
  }
};
