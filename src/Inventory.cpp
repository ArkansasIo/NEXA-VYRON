// src/Inventory.cpp
#include "../api/Inventory.hpp"
#include <iostream>

void Inventory::addItem(const std::string& name, int qty) {
    for (auto& item : items) {
        if (item.name == name) {
            item.quantity += qty;
            return;
        }
    }
    items.push_back({name, qty});
}

void Inventory::show() const {
    std::cout << "\n[Inventory]" << std::endl;
    for (const auto& item : items) {
        std::cout << item.name << " x" << item.quantity << std::endl;
    }
}
