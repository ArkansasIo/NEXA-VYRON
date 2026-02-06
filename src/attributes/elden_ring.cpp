// src/attributes/elden_ring.cpp
#include "../../api/attributes/elden_ring.hpp"

void EldenRingAttributes::set(const std::string& name, int value) {
    attributes[name] = value;
}

int EldenRingAttributes::get(const std::string& name) const {
    auto it = attributes.find(name);
    return it != attributes.end() ? it->second : 0;
}
