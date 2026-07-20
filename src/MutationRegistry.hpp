#pragma once

#include "Mutation.hpp"
#include <unordered_map>
#include <string>

namespace nexa::mutation {

class MutationRegistry {
public:
    MutationRegistry() {
        registerMutation("heavy_plating", {"Heavy Plating", MutationType::Basic, StatTarget::Defense, 5});
        registerMutation("adrenal_surge", {"Adrenal Surge", MutationType::Basic, StatTarget::Attack, 10});
        registerMutation("hyper_metabolism", {"Hyper Metabolism", MutationType::Advanced, StatTarget::HP, 20});
    }

    static MutationRegistry& instance() {
        static MutationRegistry reg;
        return reg;
    }

    void registerMutation(const std::string& id, const Mutation& m) {
        mutations[id] = m;
    }

    const Mutation* get(const std::string& id) const {
        auto it = mutations.find(id);
        return (it != mutations.end()) ? &it->second : nullptr;
    }

private:
    std::unordered_map<std::string, Mutation> mutations;
};

} // namespace nexa
