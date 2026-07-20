// api/ecs/CombatComponents.hpp
#pragma once
#include <cstdint>

namespace ecs {

enum class CombatType {
    Mob,
    MiniBoss,
    Boss
};

struct CombatComponent {
    int32_t currentHealth;
    int32_t maxHealth;
    int32_t baseDamage;
    CombatType type;
};

} // namespace ecs
