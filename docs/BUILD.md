# Build Instructions

## Requirements
- C++17 or newer
- ImGui
- SDL2 (or Qt)
- CMake (recommended)

## Steps
1. Clone the repository
2. Install dependencies (ImGui, SDL2, CMake)
3. Configure the project:
   ```
   cmake -S . -B build
   ```
4. Build:
   ```
   cmake --build build
   ```
5. Run:
   ```
   ./build/pox_game
   ```

## Notes
- See `docs/MEMORY.md` for memory/job system integration
- See `docs/EDITOR.md` for binary editor usage
