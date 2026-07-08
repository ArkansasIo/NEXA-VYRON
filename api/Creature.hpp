#pragma once

#include <string>
#include <vector>
#include <cstdint>

namespace nexa {

struct Part {
    std::string name;
    std::string sprite;
    std::string anim;
    int32_t attack;
    int32_t defense;
    int32_t hitbox[4];
};

class Creature {
public:
    Creature(std::string name) : name(name), hp(100), attack(10), defense(5), bValid(true) {}

    // Components
    Part* head;
    Part* body;
    Part* tail;

    // Stats
    std::string name;
    int32_t hp;
    int32_t attack;
    int32_t defense;
    bool bValid;
};

} // namespace nexa
