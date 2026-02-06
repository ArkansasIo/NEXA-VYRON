// Developer: Stephen Deline Jr
#include "../../api/data/graphic_table.hpp"

namespace DataTables {
    const std::map<uint64_t, GraphicAsset> GRAPHIC_TABLE = {
        {0xA100, {"Classic Creature Sprite", 0xA100, "sprite", "Original POX creature sprite", 4001}},
        {0xA101, {"Menu Background", 0xA101, "background", "Classic POX menu background", 4002}},
        {0xA102, {"Battle Icon", 0xA102, "icon", "Battle mode icon", 4003}},
        {0xA103, {"Victory Banner", 0xA103, "sprite", "Victory screen banner", 4004}},
        // ...add more graphics as needed
    };
}
