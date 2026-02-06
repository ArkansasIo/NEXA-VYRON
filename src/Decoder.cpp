// src/Decoder.cpp
#include "../api/Decoder.hpp"
#include <string>

std::map<std::string, uint8_t> Decoder::decode(const std::array<uint8_t, 20>& data) const {
    std::map<std::string, uint8_t> fields;
    fields["head_part_id"] = data[0];
    fields["head_hp"] = data[1];
    fields["body_id"] = data[2];
    fields["body_hp"] = data[3];
    fields["tail_part_id"] = data[4];
    fields["tail_hp"] = data[5];
    for (int i = 0; i < 6; ++i) fields["wad_id_" + std::to_string(i+1)] = data[6 + i];
    for (int i = 0; i < 6; ++i) fields["name_char_" + std::to_string(i+1)] = data[12 + i];
    fields["pcu_color"] = data[15];
    fields["crc1"] = data[18];
    fields["crc2"] = data[19];
    return fields;
}
