// api/combat/CombatSystem.hpp
#pragma once
#include "../ecs/CombatComponents.hpp"

namespace combat {
    void ApplyDamage(ecs::CombatComponent& target, int32_t damage);
    void RegenerateHealth(ecs::CombatComponent& target, int32_t amount);
    bool IsDefeated(const ecs::CombatComponent& target);
}
