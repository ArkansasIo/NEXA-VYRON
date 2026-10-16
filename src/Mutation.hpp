#pragma once

#include <cstdint>
#include <string>
#include <vector>
#include "../api/Creature.hpp"

namespace nexa::mutation {

enum class MutationType { Basic, Advanced, Rare };

struct Mutation {
    std::string name;
    MutationType type{MutationType::Basic};
    std::int32_t statModifier{0};
};

class MutationSystem {
public:
    void applyMutation(nexa::Creature& creature, const Mutation& mutation);
    const std::vector<Mutation>& activeMutations() const noexcept;

private:
    std::vector<Mutation> activeMutations_;
};

} // namespace nexa::mutation
