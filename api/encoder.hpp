#pragma once

#include <array>
#include <cstdint>
#include <map>
#include <string>

class Encoder {
 public:
  std::array<uint8_t, 20> encode(
      const std::map<std::string, uint8_t>& fields) const;
};
