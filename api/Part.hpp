#pragma once
#include <string>
#include <array>

// Note: Part is also defined in api/Creature.hpp under namespace nexa.
// This standalone header is kept for convenience but prefer using nexa::Part from api/Creature.hpp.

struct Part {
    std::string name;
    std::string sprite;
    std::string anim;
    int attack;
    int defense;
    std::array<int, 4> hitbox; // x, y, w, h
};

