// api/attributes/StatusEffectSystem.hpp
#pragma once
#include "StatusEffects.hpp"
#include "../ecs/Components.hpp"

namespace ecs {
    void AddStatusEffect(StatsComponent& stats, StatusEffect effect);
    void UpdateStatusEffects(StatsComponent& stats, float deltaTime);
}
