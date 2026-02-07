#include <iostream>

// Sample equipment items
std::shared_ptr<Equipment> createArmor(const std::string& name, int defense, const std::string& effect, const std::string& statusEffect = "") {
    return std::make_shared<Equipment>(Equipment{name, EquipmentType::Armor, defense, 0, effect, 0, "", statusEffect});
}
std::shared_ptr<Equipment> createWeapon(const std::string& name, int attack, const std::string& effect, const std::string& ability = "") {
    return std::make_shared<Equipment>(Equipment{name, EquipmentType::Weapon, 0, attack, effect, 0, ability, ""});
}
std::shared_ptr<Equipment> createAccessory(const std::string& name, const std::string& ability, const std::string& statusEffect) {
    return std::make_shared<Equipment>(Equipment{name, EquipmentType::Accessory, 0, 0, "", 0, ability, statusEffect});
}
std::shared_ptr<Equipment> createConsumable(const std::string& name, int hpRestore, const std::string& statusEffect = "") {
    return std::make_shared<Equipment>(Equipment{name, EquipmentType::Consumable, 0, 0, "", hpRestore, "", statusEffect});
}

void demoEquipmentSystem() {
    AlienRPGCharacter alien{"Zylox", 100, 0, 0, "", "", nullptr, nullptr, nullptr, {}};
    auto armor = createArmor("Plasma Shield", 20, "Reflects energy", "Resist Shock");
    auto weapon = createWeapon("Ion Blaster", 35, "Stuns target", "Shock Attack");
    auto accessory = createAccessory("Nano Amulet", "Regeneration", "Heal Over Time");
    auto consumable = createConsumable("Medkit", 50, "Heal");
    alien.inventory.addItem(armor);
    alien.inventory.addItem(weapon);
    alien.inventory.addItem(accessory);
    alien.inventory.addItem(consumable);
    alien.equipArmor("Plasma Shield");
    alien.equipWeapon("Ion Blaster");
    alien.equipAccessory("Nano Amulet");
    std::cout << "Alien: " << alien.name << "\n";
    std::cout << "HP: " << alien.hp << ", Attack: " << alien.attack << ", Defense: " << alien.defense << "\n";
    std::cout << "Ability: " << alien.ability << ", Status: " << alien.statusEffect << "\n";
    std::cout << "Equipped Armor: " << (alien.equippedArmor ? alien.equippedArmor->name : "None") << "\n";
    std::cout << "Equipped Weapon: " << (alien.equippedWeapon ? alien.equippedWeapon->name : "None") << "\n";
    std::cout << "Equipped Accessory: " << (alien.equippedAccessory ? alien.equippedAccessory->name : "None") << "\n";
    alien.inventory.useConsumable("Medkit", alien);
    std::cout << "After using Medkit: HP=" << alien.hp << ", Status=" << alien.statusEffect << "\n";
    alien.unequipArmor();
    alien.unequipWeapon();
    alien.unequipAccessory();
    std::cout << "After unequipping:\n";
    std::cout << "Attack: " << alien.attack << ", Defense: " << alien.defense << ", Ability: " << alien.ability << ", Status: " << alien.statusEffect << "\n";
}
void Inventory::useConsumable(const std::string& name, AlienRPGCharacter& character) {
    auto item = getItem(name);
    if (item && item->type == EquipmentType::Consumable) {
        character.hp += item->hpRestore;
        if (!item->statusEffect.empty()) character.statusEffect = item->statusEffect;
        removeItem(name);
    }
}
void AlienRPGCharacter::equipAccessory(const std::string& name) {
    auto accessory = inventory.getItem(name);
    if (accessory && accessory->type == EquipmentType::Accessory) {
        equippedAccessory = accessory;
        applyEquipmentEffects();
    }
}

void AlienRPGCharacter::unequipAccessory() {
    equippedAccessory = nullptr;
    applyEquipmentEffects();
}
#include "EquipmentSystem.hpp"

void Inventory::addItem(const std::shared_ptr<Equipment>& item) {
    items.push_back(item);
}

void Inventory::removeItem(const std::string& name) {
    items.erase(std::remove_if(items.begin(), items.end(),
        [name](const std::shared_ptr<Equipment>& e) { return e->name == name; }), items.end());
}

std::shared_ptr<Equipment> Inventory::getItem(const std::string& name) {
    for (auto& item : items) {
        if (item->name == name) return item;
    }
    return nullptr;
}

void AlienRPGCharacter::equipArmor(const std::string& name) {
    auto armor = inventory.getItem(name);
    if (armor && armor->type == EquipmentType::Armor) {
        equippedArmor = armor;
        applyEquipmentEffects();
    }
}

void AlienRPGCharacter::equipWeapon(const std::string& name) {
    auto weapon = inventory.getItem(name);
    if (weapon && weapon->type == EquipmentType::Weapon) {
        equippedWeapon = weapon;
        applyEquipmentEffects();
    }
}

void AlienRPGCharacter::unequipArmor() {
    equippedArmor = nullptr;
    applyEquipmentEffects();
}

void AlienRPGCharacter::unequipWeapon() {
    equippedWeapon = nullptr;
    applyEquipmentEffects();
}

void AlienRPGCharacter::applyEquipmentEffects() {
    defense = 0;
    attack = 0;
    ability.clear();
    statusEffect.clear();
    if (equippedArmor) defense += equippedArmor->defense;
    if (equippedWeapon) attack += equippedWeapon->attack;
    if (equippedAccessory) {
        if (!equippedAccessory->ability.empty()) ability = equippedAccessory->ability;
        if (!equippedAccessory->statusEffect.empty()) statusEffect = equippedAccessory->statusEffect;
    }
    // Add more effect logic as needed
}
