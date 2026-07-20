// tests/CombatSystemTest.cpp
#include <iostream>
#include <cassert>
#include "../api/combat/CombatSystem.hpp"

int main() {
    ecs::CombatComponent mob = { 100, 100, 10, ecs::CombatType::Mob };
    
    combat::ApplyDamage(mob, 30);
    assert(mob.currentHealth == 70);
    
    combat::RegenerateHealth(mob, 20);
    assert(mob.currentHealth == 90);
    
    combat::ApplyDamage(mob, 100);
    assert(combat::IsDefeated(mob) == true);
    
    std::cout << "CombatSystem tests passed!" << std::endl;
    return 0;
}
