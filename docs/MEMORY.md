# Memory & CPU System

## Memory
- Arena allocator (monotonic, for tables, WAD, global caches)
- Frame allocator (double-buffered, for per-frame scratch)
- Pool allocator (for entities, components, nodes)
- Resource manager (handle-based, ref-counted)

## CPU
- Job system (thread pool, work-stealing, main-thread fences)
- Per-thread scratch memory
- Deterministic simulation (main thread), parallel for pure tasks

## Usage
- See `api/mem/` and `src/mem/` for allocators and resource manager
- See `api/cpu/` and `src/cpu/` for job system
