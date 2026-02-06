// api/inventory/inventory.hpp
#pragma once
#include <vector>
#include <string>

struct InventoryItem {
    std::string name;
    int quantity;
};

class Inventory {
public:
    void addItem(const std::string& name, int qty);
    void show() const;
private:
    std::vector<InventoryItem> items;
};
