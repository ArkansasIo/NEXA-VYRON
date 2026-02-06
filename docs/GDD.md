# Pox Game Design Document (GDD)

## 1. Overview
A modular, deterministic, table-driven RPG/MMO engine inspired by classic embedded/ROM games. All gameplay data is stored as compact indexes, flags, and CRCs, with runtime assembly from lookup tables. The engine is deterministic, robust, and highly extensible.

## 2. Core Systems
- Table-driven content (parts, races, classes, biomes, planets, galaxies, etc.)
- Handle-based memory management (arena, frame, pool allocators)
- PvE/PvP, flags, save/load/continue/new game, settings/options
- Procedural world/galaxy/planet generation (seed-driven)
- ImGui-based binary editor/viewer and map UI
- RPG stat/attribute/logic system (attributes, substats, combat, equipment)
- Job system for parallel tasks (map gen, asset decode, AI)

## 3. Memory & CPU
- Arena, frame, and pool allocators for all allocations
- Job system for parallel tasks
- Resource manager for WAD lumps, sprites, glyphs, etc.

## 4. UI & Editor
- ImGui/SDL2/Qt for map navigation, selection, filtering, and route planning
- Binary editor for 20-byte records, WAD, etc.

## 5. Extending
- Add new content by editing tables in `api/data/` and `src/data/`
- Add new UI/editor features in `api/gui/` and `src/gui/`
- Add new RPG logic in `api/` and `src/`
