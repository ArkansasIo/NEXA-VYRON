# POX Handheld (Head-to-Head) — C++ Starter Repo

This repo is a "toy-console emulator" style architecture:
- deterministic tick loop
- state machine gameplay
- tiny LCD buffer
- link protocol stub (seq/ack)
- compact creature/stat records

## Build
```bash
cmake -S . -B build
cmake --build build -j
./build/pox_handheld
```

## Controls (keyboard -> buttons)
W/A/S/D: d-pad
J: A
K: B
U: START
I: SELECT
Q: quit

## Next steps
- Replace render/lcd.* with real LCD driver code (SPI/I2C)
- Replace io/link.* with IR/UART
- Expand creature table in game/creatures.*
- Implement world exploration + infection spread
