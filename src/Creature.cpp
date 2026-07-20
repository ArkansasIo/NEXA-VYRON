// Developer: Stephen Deline Jr
// src/Creature.cpp
#include "../api/Creature.hpp"
#include <sstream>

namespace nexa {

static uint8_t get_field(const std::array<uint8_t, 20>& packet, int idx) {
    return packet[idx];
}

Creature::Creature(const std::array<uint8_t, 20>& packet,
                   const std::map<uint8_t, Part>& partTable,
                   const std::map<uint8_t, std::string>& wadTable) {
    head = nullptr;
    body = nullptr;
    tail = nullptr;
    partHp = {0, 0, 0};
    id_glyphs.fill("?");
    name_glyphs.fill("?");
    valid = false;

    uint8_t head_id = get_field(packet, 0);
    uint8_t body_id = get_field(packet, 2);
    uint8_t tail_id = get_field(packet, 4);
    head = partTable.count(head_id) ? &partTable.at(head_id) : nullptr;
    body = partTable.count(body_id) ? &partTable.at(body_id) : nullptr;
    tail = partTable.count(tail_id) ? &partTable.at(tail_id) : nullptr;
    partHp[0] = get_field(packet, 1);
    partHp[1] = get_field(packet, 3);
    partHp[2] = get_field(packet, 5);
    for (int i = 0; i < 6; ++i) {
        uint8_t id_idx = get_field(packet, 6 + i);
        id_glyphs[i] = wadTable.count(id_idx) ? wadTable.at(id_idx) : "?";
    }
    for (int i = 0; i < 6; ++i) {
        uint8_t name_idx = get_field(packet, 12 + i);
        name_glyphs[i] = wadTable.count(name_idx) ? wadTable.at(name_idx) : "?";
    }
    valid = (head && body && tail);
}

std::string Creature::toString() const {
    std::ostringstream oss;
    oss << "<Creature Head=" << (head ? head->name : "?")
        << " Body=" << (body ? body->name : "?")
        << " Tail=" << (tail ? tail->name : "?")
        << " HP=[" << (int)partHp[0] << "," << (int)partHp[1] << "," << (int)partHp[2] << "]"
        << " ID=";
    for (const auto& g : id_glyphs) oss << g;
    oss << " Name=";
    for (const auto& n : name_glyphs) oss << n;
    oss << " Valid=" << (valid ? "true" : "false") << ">";
    return oss.str();
}

} // namespace nexa
