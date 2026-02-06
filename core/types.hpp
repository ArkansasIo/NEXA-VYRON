#pragma once
#include <cstdint>
#include <string>
#include <variant>
#include <optional>
#include <any>

// Fundamental types
using i8 = int8_t;
using u8 = uint8_t;
using i16 = int16_t;
using u16 = uint16_t;
using i32 = int32_t;
using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;
using f32 = float;
using f64 = double;
using String = std::string;

// Engine-grade base types
using EntityID = u64;
using Tick = u64;
using TimeMS = u32;
using Hash = u64;

// Example enums
enum class State : u8 { Idle, Running, Dead };
enum class Direction { North, South, East, West };
