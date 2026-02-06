// PoxLib.cpp
#include "PoxLib.hpp"
#include <fstream>

namespace poxlib {

uint16_t crc16(const uint8_t* data, size_t len) {
    uint16_t crc = 0xFFFF;
    for (size_t i = 0; i < len; ++i) {
        crc ^= data[i];
        for (int j = 0; j < 8; ++j) {
            if (crc & 1) crc = (crc >> 1) ^ 0xA001;
            else crc >>= 1;
        }
    }
    return crc;
}

// Table loader stub
template<typename T>
void LoadTable(const std::string& path, std::vector<T>& out) {
    // Implement as needed (CSV, JSON, binary, etc.)
}

// Explicit template instantiations if needed
// template void LoadTable<YourType>(const std::string&, std::vector<YourType>&);

} // namespace poxlib
