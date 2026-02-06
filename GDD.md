# Pox Game Design Document (GDD)

## 1. Game Overview
A modular, table-driven digital toy/game inspired by classic embedded systems (e.g., Pox, Tamagotchi). All gameplay data is stored as compact indexes, flags, and checksums, with runtime assembly from lookup tables. The engine is deterministic, robust, and highly extensible.

## 2. Core Philosophy
- No direct object storage; only indexes, flags, and CRCs
- All runtime data resolved from tables (parts, WAD assets, glyphs)
- Deterministic update loop, state-machine AI, and modular creatures

## 3. Boot Sequence
- Load 20-byte save block
- Verify CRC
- If CRC fails: load default/corrupted state
- If CRC passes: decode fields by byte position

## 4. Creature Construction
- Anatomy: Head, Body, Tail (IDs resolved from PartTable)
- Per-part HP, modular behaviors
- Names/IDs: fixed-length, byte-indexed into glyph WAD
- WAD system: all assets (sprites, glyphs, sounds) are table-driven

## 5. Update Loop
- Poll input
- Advance animation counters
- Apply timed effects
- Resolve AI state (integer state machine)
- Render parts in fixed order (tail, body, head)

## 6. Saving/Loading
- Serialize/deserialize 20-byte block with CRC
- Refuse to load invalid data

## 7. Extensibility
- Add new parts, assets, or AI states by updating tables
- Procedural generation via seed/biome/world modules

## 8. Target Platforms
- Python (reference)
- C++/embedded (future)
- GUI (Tkinter, future: PyQt, web, etc.)

---

See README.md for usage and extension instructions.
