#pragma once

#include "../api/Creature.hpp"
#include <iostream>

namespace nexa::combat {

class CombatSystem {
public:
    static void resolveBattle(Creature& attacker, Creature& defender) {
        std::cout << "Battle started: " << attacker.name << " vs " << defender.name << std::endl;
        
        int damage = attacker.attack - (defender.defense / 2);
        defender.hp -= (damage > 0 ? damage : 1);
        
        std::cout << defender.name << " took " << (damage > 0 ? damage : 1) << " damage!" << std::endl;
    }
};

} // namespace nexa
