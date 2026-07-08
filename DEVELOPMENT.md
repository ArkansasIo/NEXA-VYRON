# NEXA-VYRON Development Documentation

## Project Structure
The project utilizes a hierarchical namespace architecture anchored by the `nexa` parent namespace:
- `nexa::combat`
- `nexa::inventory`
- `nexa::mutation`
- `nexa::story`
- `nexa::gui`
- `nexa::game`
- `nexa::DataTables`

## Build Guidelines
1.  **Dependencies**: Project requires a C++17 compatible compiler.
2.  **Configuration**: Use `CMakeLists.txt` for project generation.
3.  **Assets**: Place all game assets in the `/assets` directory. Follow the `[category]_[sub-category]_[description]_[variant].[extension]` naming convention.

## Development Status
The core skeleton, including the game loop, asset loading, combat, and mutation systems, is implemented and verified.
