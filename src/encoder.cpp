// src/encoder.cpp
#include "../api/encoder.hpp"
#include <map>
#include <string>

std::array<uint8_t, 20> Encoder::encode(const std::map<std::string, uint8_t>& fields) const {
    std::array<uint8_t, 20> data = {0};
    data[0] = fields.at("head_part_id");
    data[1] = fields.at("head_hp");
    data[2] = fields.at("body_id");
    data[3] = fields.at("body_hp");
    data[4] = fields.at("tail_part_id");
    data[5] = fields.at("tail_hp");
    for (int i = 0; i < 6; ++i) data[6 + i] = fields.at("wad_id_" + std::to_string(i+1));
    for (int i = 0; i < 6; ++i) data[12 + i] = fields.at("name_char_" + std::to_string(i+1));
    data[15] = fields.at("pcu_color");
    data[18] = fields.at("crc1");
    data[19] = fields.at("crc2");
    return data;
}
