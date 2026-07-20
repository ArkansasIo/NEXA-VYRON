// api/raid/RaidEncounter.hpp
#pragma once
#include "Bosses.hpp"
#include "../attributes/StatusEffectSystem.hpp"
#include "../ecs/Components.hpp"

namespace raid {

class RaidEncounter {
public:
    RaidEncounter(Boss* boss) : boss_(boss) {
        if (!boss) throw std::invalid_argument("Boss pointer cannot be null");
    }

    void ProcessCombatTick(ecs::StatsComponent& bossStats, float deltaTime) {
        if (!boss_) return;
        // Update boss status effects
        ecs::UpdateStatusEffects(bossStats, deltaTime);
        
        // Handle boss health logic
        if (bossStats.hp <= 0) {
            // Boss defeated
        }
    }

private:
    Boss* boss_;
};

} // namespace raid
