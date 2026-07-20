// src/combat/CombatSystem.cpp
#include "../../api/combat/CombatSystem.hpp"
#include <algorithm>

namespace combat {

void ApplyDamage(ecs::CombatComponent& target, int32_t damage) {
    target.currentHealth = std::max(0, target.currentHealth - damage);
}

void RegenerateHealth(ecs::CombatComponent& target, int32_t amount) {
    target.currentHealth = std::min(target.maxHealth, target.currentHealth + amount);
}

bool IsDefeated(const ecs::CombatComponent& target) {
    return target.currentHealth <= 0;
}

} // namespace combat
