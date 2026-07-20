// api/Inventory.hpp
#pragma once
#include <vector>
#include <string>
#include <cstdint>

namespace nexa::inventory {

struct Item {
    std::string name;
    uint32_t flags;
    int quantity;
};

class Inventory {
public:
    void addItem(const std::string& name, int qty);
    void addItem(const Item& item);
    void show() const;
    const std::vector<Item>& getItems() const { return items; }
private:
    std::vector<Item> items;
};

} // namespace nexa::inventory
