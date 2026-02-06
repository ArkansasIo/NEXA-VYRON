// ThreadScratchArena.hpp
#pragma once
#include "MemoryArena.hpp"
#include <thread>
#include <unordered_map>

namespace mem {

class ThreadScratchArena {
public:
    void* alloc(std::size_t bytes, std::size_t alignment = alignof(std::max_align_t)) {
        auto& arena = getArena();
        return arena.alloc(bytes, alignment);
    }
    void reset() {
        for (auto& [id, arena] : arenas_) arena.reset();
    }
private:
    Arena& getArena() {
        auto tid = std::this_thread::get_id();
        auto it = arenas_.find(tid);
        if (it == arenas_.end()) {
            arenas_[tid].init(new uint8_t[arenaSize_], arenaSize_);
        }
        return arenas_[tid];
    }
    static constexpr std::size_t arenaSize_ = 64 * 1024;
    std::unordered_map<std::thread::id, Arena> arenas_;
};

} // namespace mem
