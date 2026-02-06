// Creature.h
// Table-driven, deterministic, and defensive creature assembly for Pox-like engine
#pragma once
#include <array>
#include <cstdint>
#include <string>
#include <vector>
#include <map>

struct Part {
    std::string name;
    std::string sprite;
    std::string anim;
    int attack;
    int defense;
    std::array<int, 4> hitbox; // x, y, w, h
};

struct Creature {
    const Part* head;
    const Part* body;
    const Part* tail;
    std::array<uint8_t, 3> hp; // head, body, tail
    std::array<std::string, 6> id_glyphs;
    std::array<std::string, 6> name_glyphs;
    bool valid;

    Creature(const std::array<uint8_t, 20>& packet,
             const std::map<uint8_t, Part>& partTable,
             const std::map<uint8_t, std::string>& wadTable);
};
