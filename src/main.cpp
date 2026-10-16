#include <exception>
#include <iostream>
#include "AssetLoader.hpp"
#include "GameLoop.hpp"
#include "../api/Creature.hpp"
#include "Inventory.hpp"
#include "Mutation.hpp"
#include "Combat.hpp"

int main() {
    std::cout << "Initializing NEXA-VYRON..." << std::endl;

    AssetLoader assets;
    GameLoop game;
    nexa::mutation::MutationSystem mutations;

    nexa::Creature player("Subject-01");
    nexa::Creature enemy("Wild-Mutant");
    nexa::inventory::Inventory inventory;

    assets.registerAsset("placeholder", "assets/placeholder.bin");
    (void)assets.loadAsset("assets/placeholder.bin");
    inventory.addItem({"Nutrient Gel", 1});

    mutations.applyMutation(
        player,
        {"Hardened Skin", nexa::mutation::MutationType::Basic, 5}
    );

    nexa::combat::CombatSystem::resolveBattle(player, enemy);

    std::cout << "Player stats: " << player.name
              << " (Atk: " << player.attack << ", HP: " << player.hp << ")\n";
    std::cout << "Enemy HP: " << enemy.hp << '\n';
    std::cout << "Smoke/demo run complete. The interactive loop is not started "
                 "automatically; use the dedicated runtime once a renderer and "
                 "input backend are configured.\n";
    return 0;
}
