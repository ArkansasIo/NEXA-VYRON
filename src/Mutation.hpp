#pragma once

#include <string>
#include <vector>
#include "../api/Creature.hpp"

namespace nexa::mutation {

enum class MutationType {
    Basic,
    Advanced,
    Rare
};

struct Mutation {
    std::string name;
    MutationType type;
    int32_t statModifier;
};

class MutationSystem {
public:
    void applyMutation(Creature& creature, const Mutation& mutation) {
        // Logic to apply mutation stat modifiers
        creature.attack += mutation.statModifier;
        activeMutations.push_back(mutation);
    }

private:
    std::vector<Mutation> activeMutations;
};

} // namespace nexa
