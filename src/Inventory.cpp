// src/Inventory.cpp
#include "../api/Inventory.hpp"
#include <iostream>

namespace nexa::inventory {

void Inventory::addItem(const std::string& name, int qty) {
    for (auto& item : items) {
        if (item.name == name) {
            item.quantity += qty;
            return;
        }
    }
    items.push_back({name, 0, qty});
}

void Inventory::addItem(const Item& item) {
    items.push_back(item);
}

void Inventory::show() const {
    std::cout << "\n[Inventory]" << std::endl;
    for (const auto& item : items) {
        std::cout << item.name << " x" << item.quantity << std::endl;
    }
}

} // namespace nexa::inventory

