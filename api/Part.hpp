// api/Part.hpp
#pragma once
#include <string>
#include <array>

struct Part {
    std::string name;
    std::string sprite;
    std::string anim;
    int attack;
    int defense;
    std::array<int, 4> hitbox; // x, y, w, h
};
