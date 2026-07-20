// tests/StatusEffectsTest.cpp
#include <iostream>
#include <cassert>
#include "../api/attributes/StatusEffects.hpp"
#include "../api/ecs/Components.hpp"

int main() {
    ecs::StatsComponent stats;
    stats.hp = 100;
    
    StatusEffect poison;
    poison.duration = 5;
    poison.intensity = 10.0f;
    
    stats.activeEffects.push_back(poison);
    
    assert(stats.activeEffects.size() == 1);
    assert(stats.activeEffects[0].duration == 5);
    assert(stats.activeEffects[0].intensity == 10.0f);
    
    std::cout << "StatusEffects test passed!" << std::endl;
    return 0;
}
