#include <iostream>
#include "GameLoop.hpp"
#include "AssetLoader.hpp"
#include "../api/Creature.hpp"
#include "Inventory.hpp"
#include "Mutation.hpp"
#include "Combat.hpp"

int main() {
    std::cout << "Initializing NEXA-VYRON..." << std::endl;

    // Initialize systems
    nexa::AssetLoader assets;
    nexa::GameLoop game;
    nexa::mutation::MutationSystem mutations;

    // Test objects
    nexa::Creature player("Subject-01");
    nexa::Creature enemy("Wild-Mutant");
    nexa::inventory::Inventory inventory;

    // Apply mutation to player
    mutations.applyMutation(player, {"Hardened Skin", nexa::mutation::MutationType::Basic, 5});
    
    // Resolve initial combat
    nexa::combat::CombatSystem::resolveBattle(player, enemy);

    std::cout << "Player stats: " << player.name << " (Atk: " << player.attack << ", HP: " << player.hp << ")" << std::endl;
    std::cout << "Enemy HP: " << enemy.hp << std::endl;

    // Start game
    try {
        game.start();
    } catch (const std::exception& e) {
        std::cerr << "Fatal error: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}
