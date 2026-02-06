# Pox Game Logic

This project implements the core logic and systems for a Pox-inspired digital toy/game, including:

- Creature anatomy, stats, and attributes (including Elden Ring-style attributes)
- Equipment, inventory, and item management
- Procedural world generation with seeds, biomes, and zones (Earth, IP, GPS)
- Packet encoding/decoding for save-data or asset headers
- RPG mechanics: attacks, defense, sabotage, spy, raids, and more
- Modular architecture for easy extension

## Project Structure
- `pox/` — Main game logic modules
- `tests/` — Unit tests
- `main.py` — Game entry point (console demo)
- `main_menu.py` — Main menu interface (console)

## How to Run
1. Ensure Python 3.8+ is installed
2. (Optional) Create and activate a virtual environment
3. Run the main menu:
   ```sh
   python main_menu.py
   ```
4. Run the game logic demo:
   ```sh
   python main.py
   ```
5. Run all tests:
   ```sh
   python -m unittest discover tests
   ```

## Extending the Project
- Add new modules to `pox/` for additional features
- See each module's docstring for usage and extension points

## Documentation
- See `GDD.md` for the full Game Design Document (architecture, philosophy, and systems)
- See `uml.puml` for the UML diagram (can be rendered with PlantUML)

## Architecture Summary
- Table-driven, deterministic, and defensive design
- All gameplay data is stored as indexes, flags, and checksums
- Creature, part, and asset data resolved at runtime from lookup tables
- Modular, extensible, and robust—mirroring classic embedded game design

---

This README is up to date as of February 6, 2026.
