#include "../../api/data/effect_table.hpp"

namespace DataTables {
    const std::map<uint64_t, Effect> EFFECT_TABLE = {
        {0xE100, {"Explosion SFX", 0xE100, "audio", "Classic POX explosion sound", 1001}},
        {0xE101, {"Sparkle VFX", 0xE101, "visual", "Sparkle effect for magic", 2001}},
        {0xE102, {"Heal SFX", 0xE102, "audio", "Healing sound effect", 1002}},
        {0xE103, {"Buff Glow", 0xE103, "visual", "Buff visual glow", 2002}},
        {0xE104, {"Menu Click", 0xE104, "audio", "UI click sound", 1003}},
        // ...add more effects as needed
    };
}
