# Pox RPG Project Status

## Present in Workspace
- CMake build system (Ninja generator, C++17, minimum version 3.10)
- Core packet/entity structs (`PoxPacket64`, `PoxPacket120`)
- Enums for elements, classes, status types
- Status effect system (struct, array, management functions)
- Serialization/deserialization helpers
- Conversion between classic and expanded packet formats
- Example/test code for packet usage
- Logging for status effect management

## Needed / Missing

### Code/Features
- [x] Complete implementation of all RPG status effect enums (BuffType, DebuffType, PoisonType, etc.)
- [ ] Integration of status effect logic with game engine or entity system
- [ ] Networking or file I/O for packet transmission/storage
- [ ] Advanced status effect stacking, resistance, and cleansing logic
- [ ] Error handling and validation for packet data
- [ ] More unit tests (edge cases, error conditions, conversion)
- [ ] Documentation for all enums and struct fields

### Build/Project
- [ ] CMake install rules for headers and docs
- [ ] CMake targets for all tests and examples
- [ ] CI/CD integration (GitHub Actions, etc.)

### Documentation
- [ ] Complete API documentation for all structs, enums, and functions
- [ ] Design document for packet layouts and status effect system
- [ ] Usage examples for engine/game integration

---

**How to use this file:**  
- Check off items as you implement or add them.
- Add new requirements as your project grows.
