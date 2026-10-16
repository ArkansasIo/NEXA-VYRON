#include "GameLoop.hpp"
#include <thread>

namespace nexa {

GameLoop::GameLoop(UpdateCallback update) : update_(std::move(update)) {}

void GameLoop::start() {
    running_.store(true);
    using clock = std::chrono::steady_clock;
    auto previous = clock::now();
    while (running_.load()) {
        const auto now = clock::now();
        const std::chrono::duration<double> elapsed = now - previous;
        previous = now;
        if (update_) update_(elapsed.count());
        std::this_thread::sleep_for(std::chrono::milliseconds(1));
    }
}

void GameLoop::runFrames(unsigned int count, double fixedDeltaSeconds) {
    if (fixedDeltaSeconds < 0.0) return;
    for (unsigned int i = 0; i < count; ++i) {
        if (update_) update_(fixedDeltaSeconds);
    }
}

void GameLoop::stop() noexcept {
    running_.store(false);
}

bool GameLoop::isRunning() const noexcept {
    return running_.load();
}

} // namespace nexa
