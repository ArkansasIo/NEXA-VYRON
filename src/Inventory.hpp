#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace nexa::inventory {

struct Item {
    std::string name;
    std::uint32_t flags{0};
};

class Inventory {
public:
    void addItem(const Item& item);
    const std::vector<Item>& getItems() const noexcept;

private:
    std::vector<Item> items_;
};

} // namespace nexa::inventory
