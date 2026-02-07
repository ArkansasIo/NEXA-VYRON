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

struct Inventory {
    std::vector<std::shared_ptr<Equipment>> items;
    void addItem(const std::shared_ptr<Equipment>& item);
    void removeItem(const std::string& name);
    std::shared_ptr<Equipment> getItem(const std::string& name);
};

struct AlienRPGCharacter {
    std::string name;
    int hp;
    int attack;
    int defense;
    std::shared_ptr<Equipment> equippedArmor;
    std::shared_ptr<Equipment> equippedWeapon;
    Inventory inventory;

    void equipArmor(const std::string& name);
    void equipWeapon(const std::string& name);
    void unequipArmor();
    void unequipWeapon();
    void applyEquipmentEffects();
};
