#pragma once

#include <string>
#include <vector>
#include "../api/Creature.hpp"
#include "../api/ecs/Components.hpp"

namespace nexa::mutation {

enum class MutationType {
    Basic,
    Advanced,
    Rare
};

enum class StatTarget {
    HP,
    Attack,
    Defense
};

struct Mutation {
    std::string name;
    MutationType type;
    StatTarget target;
    int32_t modifier;
};

class MutationSystem {
public:
    void applyMutation(ecs::StatsComponent& stats, const Mutation& mutation) {
        switch (mutation.target) {
            case StatTarget::HP: stats.hp += mutation.modifier; break;
            case StatTarget::Attack: stats.attack += mutation.modifier; break;
            case StatTarget::Defense: stats.defense += mutation.modifier; break;
        }
        activeMutations.push_back(mutation);
    }

private:
    std::vector<Mutation> activeMutations;
};

} // namespace nexa
