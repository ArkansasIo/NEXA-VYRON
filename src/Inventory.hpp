#pragma once

#include <vector>
#include <string>
#include "../api/Creature.hpp"

namespace nexa::inventory {

struct Item {
    std::string name;
    uint32_t flags;
};

class Inventory {
public:
    void addItem(const Item& item) { items.push_back(item); }
    const std::vector<Item>& getItems() const { return items; }

private:
    std::vector<Item> items;
};

} // namespace nexa
