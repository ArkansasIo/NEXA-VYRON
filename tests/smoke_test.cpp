#include <cassert>
#include <iostream>
#include "../api/Creature.hpp"
#include "../src/Combat.hpp"
#include "../src/Inventory.hpp"
#include "../src/Mutation.hpp"
#include "../src/GameLoop.hpp"

int main() {
    nexa::Creature player("Test Subject");
    nexa::Creature enemy("Test Target");
    nexa::mutation::MutationSystem mutations;
    mutations.applyMutation(player, {"Hardened Skin", nexa::mutation::MutationType::Basic, 5});
    assert(player.attack == 15);
    const auto result = nexa::combat::CombatSystem::resolveBattle(player, enemy);
    assert(result.damage >= 1 && enemy.hp >= 0 && enemy.hp < 100);
    nexa::inventory::Inventory inventory;
    inventory.addItem({"Nutrient Gel", 1});
    assert(inventory.getItems().size() == 1);
    unsigned int updated = 0;
    nexa::GameLoop loop([&updated](double dt) { assert(dt >= 0.0); ++updated; });
    loop.runFrames(3);
    assert(updated == 3);
    std::cout << "NEXA-VYRON smoke tests passed\n";
    return 0;
}