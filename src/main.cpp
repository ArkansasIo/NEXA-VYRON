#include <iostream>
#include "GameLoop.hpp"
#include "AssetLoader.hpp"
#include "../api/Creature.hpp"
#include "../api/ecs/Components.hpp"
#include "Mutation.hpp"
#include "Combat.hpp"

int main() {
    std::cout << "Initializing NEXA-VYRON..." << std::endl;

    // Initialize systems
    AssetLoader assets;
    GameLoop game;
    nexa::mutation::MutationSystem mutations;

    // Test objects
    nexa::Creature player("Subject-01");
    nexa::Creature enemy("Wild-Mutant");

    // Apply mutation to player
    ecs::StatsComponent playerStats{player.hp, player.attack, player.defense, {}};
    mutations.applyMutation(playerStats, {"Hardened Skin", nexa::mutation::MutationType::Basic, nexa::mutation::StatTarget::Defense, 5});
    // Sync mutated stats back to creature
    player.hp = playerStats.hp;
    player.attack = playerStats.attack;
    player.defense = playerStats.defense;
    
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
