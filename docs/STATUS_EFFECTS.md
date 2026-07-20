# Status Effect System
## Overview
The status effect system manages temporary buffs, debuffs, and poison effects on entities.

## Usage
1. Include `api/attributes/StatusEffectSystem.hpp`.
2. Add effects using `ecs::AddStatusEffect(stats, effect)`.
3. Update effects every frame using `ecs::UpdateStatusEffects(stats, deltaTime)`.

## Enums
- **BuffType**: Strength, Defense, Speed, Regeneration.
- **DebuffType**: Weakness, Slow, Blind, Silence.
- **PoisonType**: BasicPoison, Venom, Acid.
