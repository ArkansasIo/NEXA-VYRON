// Developer: Stephen Deline Jr
#include "../../api/data/equipment_table.hpp"

namespace DataTables {
    const std::map<uint64_t, Equipment> EQUIPMENT_TABLE = {
        {0xD001, {"Iron Sword", 0xD001, "Weapon", 10, 0, "Basic iron sword."}},
        {0xD002, {"Steel Shield", 0xD002, "Armor", 0, 8, "Sturdy steel shield."}},
        {0xD003, {"Magic Staff", 0xD003, "Weapon", 6, 2, "Staff imbued with magic."}},
        {0xD004, {"Leather Armor", 0xD004, "Armor", 0, 4, "Lightweight leather armor."}},
        // ...add more equipment as needed
    };
}
