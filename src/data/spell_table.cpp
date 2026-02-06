#include "../../api/data/spell_table.hpp"

namespace DataTables {
    const std::map<uint64_t, Spell> SPELL_TABLE = {
        {0xE001, {"Fireball", 0xE001, "Fire", 30, 5, "A ball of fire."}},
        {0xE002, {"Ice Shard", 0xE002, "Ice", 22, 4, "A sharp icicle."}},
        {0xE003, {"Thunderbolt", 0xE003, "Lightning", 35, 6, "A bolt of lightning."}},
        {0xE004, {"Heal", 0xE004, "Holy", -25, 3, "Restores HP."}},
        // ...add more spells as needed
    };
}
