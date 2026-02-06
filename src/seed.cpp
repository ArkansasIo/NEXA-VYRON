// src/seed.cpp
#include "../api/seed.hpp"

Seed::Seed(uint64_t s) : state(s) {}

uint64_t Seed::next() {
    // SplitMix64 deterministic RNG
    uint64_t z = (state += 0x9E3779B97F4A7C15);
    z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9;
    z = (z ^ (z >> 27)) * 0x94D049BB133111EB;
    return z ^ (z >> 31);
}
