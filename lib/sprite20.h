#pragma once
#include <cstdint>
#include <cstring>

struct Sprite20 {
  uint8_t b[20]; // 10 rows * 2 bytes
};
static_assert(sizeof(Sprite20) == 20, "Sprite20 must be exactly 20 bytes");

static inline bool sprite20_get(const Sprite20& s, int x, int y) {
  if ((unsigned)x >= 16u || (unsigned)y >= 10u) return false;
  const uint16_t row = (uint16_t(s.b[y * 2]) << 8) | uint16_t(s.b[y * 2 + 1]);
  return (row & (1u << (15 - x))) != 0;
}

static inline void sprite20_set(Sprite20& s, int x, int y, bool on) {
  if ((unsigned)x >= 16u || (unsigned)y >= 10u) return;
  uint16_t row = (uint16_t(s.b[y * 2]) << 8) | uint16_t(s.b[y * 2 + 1]);
  const uint16_t mask = uint16_t(1u << (15 - x));
  row = on ? (row | mask) : (row & ~mask);
  s.b[y * 2]     = uint8_t(row >> 8);
  s.b[y * 2 + 1] = uint8_t(row & 0xFF);
}

static inline Sprite20 sprite20_make_empty() {
  Sprite20 s{};
  std::memset(s.b, 0, sizeof(s.b));
  return s;
}
