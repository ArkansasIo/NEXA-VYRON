// api/attributes/StatusEffects.hpp
#pragma once

enum class BuffType {
    None,
    Strength,
    Defense,
    Speed,
    Regeneration
};

enum class DebuffType {
    None,
    Weakness,
    Slow,
    Blind,
    Silence
};

enum class PoisonType {
    None,
    BasicPoison,
    Venom,
    Acid
};

struct StatusEffect {
    int duration;
    float intensity;
};
