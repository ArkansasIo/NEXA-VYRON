// api/packet/decoder.hpp
#pragma once
#include <array>
#include <cstdint>
#include <map>
#include <string>

class Decoder {
public:
    std::map<std::string, uint8_t> decode(const std::array<uint8_t, 20>& data) const;
};
