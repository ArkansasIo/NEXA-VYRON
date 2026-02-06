#include "../../api/data/class_table.hpp"

namespace DataTables {
    const std::map<uint64_t, ClassType> CLASS_TABLE = {
        {0xA001, {"Warrior", 0xA001, "Physical combatant.", ""}},
        {0xA002, {"Mage", 0xA002, "Magic user.", ""}},
        {0xA003, {"Rogue", 0xA003, "Stealth specialist.", ""}},
        {0xA004, {"Paladin", 0xA004, "Holy warrior.", "Warrior"}},
        {0xA005, {"Sorcerer", 0xA005, "Advanced mage.", "Mage"}},
        // ...add more classes and subclasses as needed
    };
}
