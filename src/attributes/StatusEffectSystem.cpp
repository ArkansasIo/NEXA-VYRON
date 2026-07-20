// src/attributes/StatusEffectSystem.cpp
#include "../../api/attributes/StatusEffectSystem.hpp"
#include <algorithm>

namespace ecs {

void AddStatusEffect(StatsComponent& stats, StatusEffect effect) {
    stats.activeEffects.push_back(effect);
}

void UpdateStatusEffects(StatsComponent& stats, float deltaTime) {
    // First pass: decrement durations
    for (auto& effect : stats.activeEffects) {
        effect.duration -= static_cast<int>(deltaTime);
    }
    // Second pass: remove expired effects
    stats.activeEffects.erase(
        std::remove_if(stats.activeEffects.begin(), stats.activeEffects.end(),
            [](const StatusEffect& effect) {
                return effect.duration <= 0;
            }),
        stats.activeEffects.end());
}

} // namespace ecs
