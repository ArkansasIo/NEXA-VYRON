#pragma once
#include <cmath>
#include "types.hpp"

struct Vec2 {
    f32 x, y;
    f32 length() const { return std::sqrt(x*x + y*y); }
};

struct Vec3 {
    f32 x, y, z;
    f32 length() const { return std::sqrt(x*x + y*y + z*z); }
};

inline f32 square(f32 x) { return x * x; }
constexpr f32 max(f32 a, f32 b) { return a > b ? a : b; }
