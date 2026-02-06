// Developer: Stephen Deline Jr
// src/World.cpp
#include "../api/World.hpp"
#include <iostream>

World::World() {
    zones = {
        {"Earth", 1},
        {"IPNet", 2},
        {"GPS", 3}
        // ...add more zones as needed
    };
}

void World::show() const {
    std::cout << "\n[World Map]" << std::endl;
    for (const auto& zone : zones) {
        std::cout << zone.id << ": " << zone.name << std::endl;
    }
}
