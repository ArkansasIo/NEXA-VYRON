// tests/RaidEncounterTest.cpp
#include <iostream>
#include <cassert>
#include "../api/raid/Bosses.hpp"
#include "../api/raid/RaidEncounter.hpp"

int main() {
    raid::Boss boss;
    boss.id = 1;
    boss.max_hp = 1000;
    boss.current_hp = 1000;
    boss.current_phase_index = 0;
    
    raid::BossManager manager;
    manager.AddBoss(boss);
    
    raid::RaidEncounter encounter(manager.GetBoss(1));
    ecs::StatsComponent bossStats = { (int32_t)boss.current_hp, 100, 100, {} };
    
    // Damage boss and check phase
    manager.TakeDamage(1, 300); // 700hp = 70%, should trigger phase 1
    assert(manager.GetBoss(1)->current_phase_index == 1);
    
    // Combat tick
    encounter.ProcessCombatTick(bossStats, 1.0f);
    
    std::cout << "RaidEncounter tests passed!" << std::endl;
    return 0;
}
