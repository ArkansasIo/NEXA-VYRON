#pragma once
#include <cstdlib>
#include <cstdint>
#include <vector>

class MemoryArena {
public:
    MemoryArena(size_t size) : size(size), offset(0) {
        buffer = std::malloc(size);
    }
    ~MemoryArena() {
        std::free(buffer);
    }

    // Non-copyable, non-movable to prevent double-free
    MemoryArena(const MemoryArena&) = delete;
    MemoryArena& operator=(const MemoryArena&) = delete;
    MemoryArena(MemoryArena&&) = delete;
    MemoryArena& operator=(MemoryArena&&) = delete;

    void* allocate(size_t bytes) {
        if (offset + bytes > size) return nullptr;
        void* ptr = (uint8_t*)buffer + offset;
        offset += bytes;
        return ptr;
    }

    void reset() {
        offset = 0;
    }

private:
    void* buffer;
    size_t size;
    size_t offset;
};
