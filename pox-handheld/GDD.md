# POX Handheld Game Design Document (GDD)

## Overview
A modular, table-driven digital toy/game inspired by classic POX and Tamagotchi. All gameplay data is stored as compact indexes, flags, and checksums, with runtime assembly from lookup tables. The engine is deterministic, robust, and highly extensible.

## Core Architecture
- Fixed-size structs, lookup tables, bitfields
- Deterministic tick loop (30 Hz)
- State machine: Title, Menu, World, Battle, Results
- No dynamic allocation in main loop

## Data Model
- Creature records in ROM (base stats)
- Runtime creature instances in RAM (HP, status, timers)
- Use u8/u16, bitflags, table indexes

## Rendering
- Tiny LCD buffer (32x16, monochrome, ASCII for emulator)
- Update buffer, flush to display

## Link Protocol
- IR or UART (simulated)
- Small packets, sequence/ack, deterministic handshake

## Save System
- Two-slot save (A/B), checksum, version
- Write new save, verify, mark active

## Extensibility
- Add new creatures, actions, world nodes by updating tables
- Procedural generation via seed/biome modules

## Quick Guides
- Add creatures: src/game/creatures.cpp
- Expand actions: include/pox/game/combat.hpp, src/game/combat.cpp
- World/infection: add world files
- Replace console LCD/link with hardware drivers
