#pragma once
#include <cstdint>

// 8-bit system integer types
using pox_u8  = uint8_t;
using pox_i8  = int8_t;
using pox_u16 = uint16_t;
using pox_i16 = int16_t;
using pox_u32 = uint32_t;
using pox_i32 = int32_t;

// 64-bit system integer types
using pox_u64 = uint64_t;
using pox_i64 = int64_t;

// For cross-system compatibility
struct POX8BitID {
    pox_u8 value;
};

struct POX64BitID {
    pox_u64 value;
};
