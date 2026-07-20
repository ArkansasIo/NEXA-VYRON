// src/combat/CombatManager.cpp
#include "../../api/combat/CombatManager.hpp"
#include "../../api/combat/CombatSystem.hpp"

namespace combat {

void CombatManager::Tick(ecs::StatsComponent& stats, float deltaTime) {
    // Process encounter mechanics
    encounter_.ProcessCombatTick(stats, deltaTime);
    
    // Additional manager-level logic can be added here
}

} // namespace combat
