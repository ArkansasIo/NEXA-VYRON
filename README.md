# Game Structure & UML Diagram

```mermaid
classDiagram
  class Part {
    +string name
    +string sprite
    +string anim
    +int attack
    +int defense
    +int[4] hitbox
  }
  class CreatureClass {
    +string name
    +int base_hp
    +int base_attack
    +int base_defense
  }
  class StoryEvent {
    +string description
    +string mission
    +vector<string> npcs
    +vector<string> outcomes
  }
  class StoryChapter {
    +string title
    +vector<StoryEvent> events
  }
  class StoryAct {
    +string title
    +vector<StoryChapter> chapters
  }
  class StoryMode {
    +vector<StoryAct> acts
    +int currentAct
    +int currentChapter
    +int currentEvent
  }
  StoryChapter --> StoryEvent
  StoryAct --> StoryChapter
  StoryMode --> StoryAct

  %% Fundamental types
  class i8
  class u8
  class i16
  class u16
  class i32
  class u32
  class i64
  class u64
  class f32
  class f64
  class String
  class EntityID
  class Tick
  class TimeMS
  class Hash

  %% Enums
  class State {
    Idle
    Running
    Dead
  }
  class Direction {
    North
    South
    East
    West
  }

  %% Folders
  package "api" {
    Part
    CreatureClass
  }
  package "core" {
    i8
    u8
    i16
    u16
    i32
    u32
    i64
    u64
    f32
    f64
    String
    EntityID
    Tick
    TimeMS
    Hash
    State
    Direction
  }
  package "src" {
    StoryEvent
    StoryChapter
    StoryAct
    StoryMode
  }
```

# Game Structure Diagram

```mermaid
graph TD
  MainMenu[Main Menu]
  GameWorld[Game World]
  Creature[Creature]
  Inventory[Inventory]
  Equipment[Equipment]
  Battle[Battle Arena]
  Stats[Stats]
  MainMenu --> GameWorld
  GameWorld --> Creature
  Creature --> Inventory
  Creature --> Equipment
  Creature --> Stats
  GameWorld --> Battle
  Battle --> Creature
  Battle --> Equipment
  Inventory --> Equipment
  Equipment --> Stats
  Stats --> Creature
  GameWorld --> Inventory
  GameWorld --> Equipment
  GameWorld --> Stats
```

# Developer: Stephen Deline Jr
# Game System Flags Reference

Below are recommended flag bitfields for all major parts of the game. Use these to standardize status, behavior, and state across systems.

## Creature/Entity Flags
- 0x01 = Alive
- 0x02 = Player-controlled
- 0x04 = Enemy
- 0x08 = Boss
- 0x10 = Infected
- 0x20 = Mutated
- 0x40 = Shielded
- 0x80 = Stunned

## Item Flags
- 0x01 = Consumable
- 0x02 = Equipment
- 0x04 = Key item
- 0x08 = Quest item
- 0x10 = Stackable
- 0x20 = Unique

## Map/Tile Flags
- 0x01 = Walkable
- 0x02 = Hazardous
- 0x04 = Door
- 0x08 = Teleport
- 0x10 = Secret
- 0x20 = Occupied

## UI/Editor Flags
- 0x01 = Editable
- 0x02 = Selected
- 0x04 = Highlighted
- 0x08 = Locked

## Save/Record Flags
- 0x01 = Valid
- 0x02 = Corrupted
- 0x04 = Autosave
- 0x08 = Backup

## Mutation Flags
- 0x01 = Basic
- 0x02 = Advanced
- 0x04 = Rare
- 0x08 = Permanent
- 0x10 = Temporary

## AI/Behavior Flags
- 0x01 = Aggressive
- 0x02 = Defensive
- 0x04 = Adaptive
- 0x08 = Supportive
- 0x10 = Chaotic

# POX 8-bit Sprite Format (for Retro Engine)

### Sprite Tile (8×8, 2bpp, 16 bytes)
- Each row: 2 bytes (lo, hi), MSB-first.
- For each pixel (x = 0..7):
   - bit = 7 - x
   - color = ((hi >> bit) & 1) << 1 | ((lo >> bit) & 1)
- Palette: 0=transparent, 1=light, 2=mid, 3=dark.

### SpriteRecord20 C struct (20 bytes)
```c
#pragma pack(push,1)
typedef struct {
   uint8_t id;
   uint8_t w;      // 8
   uint8_t h;      // 8
   uint8_t flags;  // bitfield
   uint8_t tile[16]; // 2bpp planar (2 bytes per row)
} SpriteRecord20;
#pragma pack(pop)
```
- Flags:
   - 0x01 = solid
   - 0x02 = enemy
   - 0x04 = animated
   - 0x08 = item/pickup
   - 0x10 = hazardous

### Example SpriteRecords (hex, 20 bytes each)
- Microbe (enemy+animated):  
   01 08 08 06  38 00 5A 3C BD 7E 7E FF 7E FF BD 7E 5A 3C 38 00
- Skull (enemy):  
   02 08 08 02  00 00 3C 00 42 3C 5A 3C 42 3C 3C 00 24 00 00 00
- Syringe (item):  
   03 08 08 08  10 10 18 18 1C 1C FF FF 7E 7E 3C 3C 18 18 10 10
- Shield (item):  
   04 08 08 08  3C 00 42 3C BD 7E BD 7E BD 7E 42 3C 20 1C 18 00

### Decoding for Rendering
- For row y:
   lo = tile[y*2 + 0]
   hi = tile[y*2 + 1]
- For pixel x (0..7):
   bit = 7 - x
   color = ((hi >> bit) & 1) << 1 | ((lo >> bit) & 1)

# NEXA-VYRON

NEXA-VYRON is an evolution-based game system featuring:
- Core loop: hatch, maintain, expose, mutate, evolve, survive/collapse
- Permanent evolution and mutation
- Multiple game modes (Classic, Evolution, Battle, Sandbox)
- Visual evolution charts (8-bit and 64-bit rendering)
- Real-time stats, infection, and mutation systems

## Requirements
- C++17
- CMake >= 3.10
- Ninja (recommended)
- ImGui (for GUI)

## Building
1. **Prerequisites:**
   - Install [Visual Studio Community](https://visualstudio.microsoft.com/vs/community/) with the "Desktop development with C++" workload (includes MSVC, CMake, and Ninja).
2. **Generate build files:**
   - Open the "Developer PowerShell for VS" (from the Start Menu).
   - Navigate to the project root and run:
     ```sh
     cmake -G Ninja -B build
     ```
3. **Build the project:**
   ```sh
   cmake --build build
   ```
4. **Run:** The executable will be in the `build` directory.

## Features
- Dual-mode evolution chart (8-bit retro and 64-bit modern)
- Modular core logic for stats, mutation, and evolution
- Extensible for new game systems (combat, AI, etc.)

## Next Steps
- Integrate art assets for creatures and stages
- Expand mutation and evolution logic
- Add more game systems as needed

## Documentation
- See source code for detailed comments and modular structure.
- For workspace-specific instructions, see `.github/copilot-instructions.md`.

# Unreal Engine Blueprint Mapping

## Example Blueprint Header: Creature

```cpp
#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Creature.generated.h"

USTRUCT(BlueprintType)
struct FPart
{
    GENERATED_BODY()
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FString Name;
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FString Sprite;
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FString Anim;
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    int32 Attack;
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    int32 Defense;
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    TArray<int32> Hitbox;
};

UCLASS(Blueprintable)
class NEXAVYRON_API UCreature : public UObject
{
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FPart* Head;
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FPart* Body;
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FPart* Tail;
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    TArray<int32> HP;
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    TArray<FString> IdGlyphs;
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    TArray<FString> NameGlyphs;
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    bool bValid;
};
```

## Folder/File Mapping for Unreal Modules/Blueprints
- src/Creature.cpp → Creature Blueprint (UCreature)
- src/story/StoryMode.hpp → StoryMode Blueprint (UStoryMode, FStoryEvent, FStoryChapter, FStoryAct)
- api/Part.hpp → FPart struct
- api/creature_class.hpp → FCreatureClass struct
- src/ai/, src/game/, src/gui/, src/inventory/, src/world/ → Unreal modules (AI, Game, GUI, Inventory, World)

# 8-Bit Pixel Render Example

Below is an example of an 8-bit pixel creature render in ASCII art. For true pixel art, use PNG or BMP images created in a pixel editor (e.g., Aseprite, Piskel).

```
  ▓▓▓▓▓▓▓▓
▓▓      ▓▓
▓  ▓▓▓▓  ▓
▓  ▓  ▓  ▓
▓  ▓▓▓▓  ▓
▓▓      ▓▓
  ▓▓▓▓▓▓
```

You can use this as a placeholder or inspiration for your creature sprite. For integration:
- Place pixel art assets in the assets/ or wad/ folder.
- Reference them in your code (e.g., Creature, Part, etc.).

If you want a specific creature or scene rendered, let me know!

# 8-Bit Pox Creature Render

Below is an example ASCII art for an 8-bit Pox creature. For true pixel art, use a pixel editor to create PNG/BMP sprites and place them in your assets/ or wad/ folder.

```
  ▓▓▓▓▓▓▓▓
▓▓  ░░  ▓▓
▓  ▓▓▓▓  ▓
▓  ░░░░  ▓
▓  ▓▓▓▓  ▓
▓▓  ░░  ▓▓
  ▓▓▓▓▓▓
```

This can be used as a placeholder for your Pox creature sprite. For custom pixel art, specify the creature’s features or upload a reference image.

# LCD-Style 8-Bit Pox Render

Below is an example of an 8-bit Pox creature rendered in a style similar to classic LCD screens (monochrome, blocky pixels):

```
 ████████
██      ██
█  ██  █ █
█  ██  █ █
█  ██  █ █
██      ██
 ████████
```

This can be used as a placeholder for an LCD-style sprite. For actual LCD graphics, use monochrome bitmaps and place them in your assets/ or wad/ folder. If you want a specific LCD sprite, describe the creature or provide a reference.
