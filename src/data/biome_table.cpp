#include "../../api/data/biome_table.hpp"

namespace DataTables {
    const std::map<uint64_t, Biome> BIOME_TABLE = {
        {0xC001, {"Forest", 0xC001, "Dense woodland.", "Temperate"}},
        {0xC002, {"Desert", 0xC002, "Arid sandy region.", "Arid"}},
        {0xC003, {"Tundra", 0xC003, "Cold, treeless plain.", "Polar"}},
        {0xC004, {"Ocean", 0xC004, "Vast body of water.", "Marine"}},
        // ...add more biomes as needed
    };
}
