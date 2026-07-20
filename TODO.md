# Debug Plan - NEXA-VYRON Compilation Fixes

## Phase 1: Analysis ✓ COMPLETE
- [x] Full codebase audit completed
- [x] ~15+ bugs identified across headers, source files, CMakeLists

## Phase 2: Critical Compilation Errors FIXED
- [x] **BUG 1**: `api/Creature.hpp` - Added missing members (`partHp`, `id_glyphs`, `name_glyphs`, `valid`, `toString()`) to match `src/Creature.cpp` implementation
- [x] **BUG 2**: `src/main.cpp` - Removed invalid `Inventory.hpp` include, added `ecs/Components.hpp`, fixed `applyMutation` to use `StatsComponent` directly
- [x] **BUG 3**: `src/GameLoop.hpp` - Added missing `#include "../api/ecs/Components.hpp"` for `ecs::StatsComponent`
- [x] **BUG 4**: `src/attributes/StatusEffectSystem.cpp` - Fixed UB in `remove_if` (separated decrement from predicate); fixed include path to `../../api/attributes/StatusEffectSystem.hpp`
- [x] **BUG 5**: `api/mem/Pool.hpp` - Added missing `ptr()` method definition (private, returns `reinterpret_cast<T*>(storage_ + sizeof(T) * idx)`)
- [x] **BUG 6**: `core/memory.hpp` - Wrapped `using` declarations in `namespace core` to prevent global namespace pollution
- [x] **BUG 7**: `src/equipment/EquipmentSystem.cpp/hpp` - Already fixed (rewritten with proper structs and includes)
- [x] **BUG 8**: `src/game/InfectorSystem.cpp` - Already fixed (moved `#include` to top)
- [x] **BUG 9**: Duplicate struct definitions resolved:
  - `api/attribute.h` → now `#include "attribute.hpp"` (single definition)
  - `api/lib/sab.hpp` → now `#include "../sab.hpp"` (single definition)
  - `api/lib/spy.hpp` → now `#include "../spy.hpp"` (single definition)
  - `api/lib/value.hpp` → now `#include "../value.hpp"` (single definition)
  - `api/modules/module.hpp` → now `#include "../module.hpp"` (single definition)
  - `api/Part.hpp` kept as standalone convenience (global `Part` vs `nexa::Part` - different types, no conflict)
- [x] **BUG 10**: Dual Inventory namespace clash resolved - `api/Inventory.hpp` defines `nexa::inventory::Inventory`, `src/Inventory.hpp` is a compatibility header
- [x] **BUG 11**: `CMakeLists.txt` - All test targets fixed (duplicate source paths removed)
- [x] **BUG 12**: `src/Creature.cpp` - Already wrapped in `namespace nexa` block, correctly resolves to `nexa::Creature`

## Phase 3: Build & Verify (Pending - No C++ compiler detected in environment)
- [ ] Install/build with MSVC from Visual Studio
- [ ] Run: `cmake -G Ninja -B build`
- [ ] Run: `cmake --build build`
- [ ] Run test executables from `build/` directory
