// api/packet/decoded.hpp
#pragma once
#include <array>
#include <cstdint>
#include <map>
#include <string>

struct PoxPacketFields {
    uint8_t head_part_id;
    uint8_t head_hp;
    uint8_t body_id;
    uint8_t body_hp;
    uint8_t tail_part_id;
    uint8_t tail_hp;
    std::array<uint8_t, 6> wad_ids;
    std::array<uint8_t, 6> name_chars;
    uint8_t pcu_color;
    uint8_t crc1;
    uint8_t crc2;
};

class PoxPacket {
public:
    PoxPacket(const std::array<uint8_t, 20>& data);
    PoxPacketFields fields;
};
