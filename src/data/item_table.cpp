// Developer: Stephen Deline Jr
#include "../../api/data/item_table.hpp"

namespace DataTables {
    const std::map<uint64_t, Item> ITEM_TABLE = {
        {0xF001, {"Potion", 0xF001, "Consumable", "Restores HP."}},
        {0xF002, {"Ether", 0xF002, "Consumable", "Restores MP."}},
        {0xF003, {"Antidote", 0xF003, "Consumable", "Cures poison."}},
        {0xF004, {"Key", 0xF004, "Key Item", "Opens a door."}},
        // ...add more items as needed
    };
}
