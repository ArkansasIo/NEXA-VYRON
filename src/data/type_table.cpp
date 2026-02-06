#include "../../api/data/type_table.hpp"

namespace DataTables {
    const std::map<uint64_t, TypeDef> TYPE_TABLE = {
        {0xB001, {"Beast", 0xB001, "Animal or monster."}},
        {0xB002, {"Humanoid", 0xB002, "Human-like creature."}},
        {0xB003, {"Machine", 0xB003, "Mechanical entity."}},
        {0xB004, {"Spirit", 0xB004, "Ethereal being."}},
        // ...add more types as needed
    };
}
