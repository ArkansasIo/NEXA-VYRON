#pragma once
#include <string>
#include <vector>
#include <memory>

enum class EquipmentType {
    Armor,
    Weapon
};

struct Equipment {
    std::string name;
    EquipmentType type;
    int defense;
    int attack;
    std::string effect;
};

struct AlienRPGCharacter {
    std::string name;
    int hp;
    int attack;
    int defense;
    std::shared_ptr<Equipment> equippedArmor;
    std::shared_ptr<Equipment> equippedWeapon;

    void equipArmor(const std::string& name);
    void equipWeapon(const std::string& name);
    void unequipArmor();
    void unequipWeapon();
    void applyEquipmentEffects();
};
