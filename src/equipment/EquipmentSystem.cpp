#include "EquipmentSystem.hpp"
#include <iostream>
#include <memory>
#include <algorithm>

// Sample equipment items
std::shared_ptr<Equipment> createArmor(const std::string& name, int defense, const std::string& effect, const std::string& statusEffect = "") {
    return std::make_shared<Equipment>(Equipment{name, EquipmentType::Armor, defense, 0, effect});
}
std::shared_ptr<Equipment> createWeapon(const std::string& name, int attack, const std::string& effect) {
    return std::make_shared<Equipment>(Equipment{name, EquipmentType::Weapon, 0, attack, effect});
}

void demoEquipmentSystem() {
    // Placeholder for equipment demo
    std::cout << "Equipment system demo placeholder." << std::endl;
}
