// api/Creature.hpp
#pragma once
#include "Part.hpp"
#include <array>
#include <string>
#include <map>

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
    bool isValid() const { return valid; }
    std::string toString() const;
};
