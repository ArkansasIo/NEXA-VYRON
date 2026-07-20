#pragma once
#include <cstdint>
#include <vector>
#include "../attributes/StatusEffects.hpp"

namespace ecs {

struct StatsComponent {
    int32_t hp;
    int32_t attack;
    int32_t defense;
    std::vector<StatusEffect> activeEffects;
};

} // namespace ecs
