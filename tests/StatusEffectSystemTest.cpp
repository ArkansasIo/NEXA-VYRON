// tests/StatusEffectSystemTest.cpp
#include <iostream>
#include <cassert>
#include "../api/attributes/StatusEffectSystem.hpp"

int main() {
    ecs::StatsComponent stats;
    
    StatusEffect effect = { 5, 1.0f }; // duration 5
    ecs::AddStatusEffect(stats, effect);
    assert(stats.activeEffects.size() == 1);
    
    // Update with 2 seconds elapsed
    ecs::UpdateStatusEffects(stats, 2.0f);
    assert(stats.activeEffects[0].duration == 3);
    
    // Update with 4 more seconds, effect should expire
    ecs::UpdateStatusEffects(stats, 4.0f);
    assert(stats.activeEffects.empty());
    
    std::cout << "StatusEffectSystem tests passed!" << std::endl;
    return 0;
}
