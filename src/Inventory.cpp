#include "Inventory.hpp"

namespace nexa::inventory {

void Inventory::addItem(const Item& item) {
    items_.push_back(item);
}

const std::vector<Item>& Inventory::getItems() const noexcept {
    return items_;
}

} // namespace nexa::inventory
