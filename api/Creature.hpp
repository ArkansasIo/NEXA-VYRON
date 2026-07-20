#pragma once

#include <string>
#include <vector>
#include <array>
#include <cstdint>
#include <map>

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
    Creature(const std::array<uint8_t, 20>& packet,
             const std::map<uint8_t, Part>& partTable,
             const std::map<uint8_t, std::string>& wadTable);

    // Components
    const Part* head;
    const Part* body;
    const Part* tail;

    // Stats
    std::string name;
    int32_t hp;
    int32_t attack;
    int32_t defense;
    bool bValid;

    // Table-driven creature data
    std::array<uint8_t, 3> partHp;    // head, body, tail hp
    std::array<std::string, 6> id_glyphs;
    std::array<std::string, 6> name_glyphs;
    bool valid;

    std::string toString() const;
};

} // namespace nexa
