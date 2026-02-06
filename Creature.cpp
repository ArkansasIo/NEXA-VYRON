// Creature.cpp
#include "Creature.h"
#include <cstring>

// Helper to extract fields from packet
static uint8_t get_field(const std::array<uint8_t, 20>& packet, int idx) {
    return packet[idx];
}

Creature::Creature(const std::array<uint8_t, 20>& packet,
                   const std::map<uint8_t, Part>& partTable,
                   const std::map<uint8_t, std::string>& wadTable) {
    // Defensive: zero all
    head = nullptr;
    body = nullptr;
    tail = nullptr;
    hp = {0, 0, 0};
    id_glyphs.fill("?");
    name_glyphs.fill("?");
    valid = false;

    // Table-driven assembly
    uint8_t head_id = get_field(packet, 0);
    uint8_t body_id = get_field(packet, 2);
    uint8_t tail_id = get_field(packet, 4);
    head = partTable.count(head_id) ? &partTable.at(head_id) : nullptr;
    body = partTable.count(body_id) ? &partTable.at(body_id) : nullptr;
    tail = partTable.count(tail_id) ? &partTable.at(tail_id) : nullptr;
    hp[0] = get_field(packet, 1);
    hp[1] = get_field(packet, 3);
    hp[2] = get_field(packet, 5);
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
