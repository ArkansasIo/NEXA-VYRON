#pragma once

#include <atomic>
#include <chrono>
#include <functional>

namespace nexa {

class GameLoop {
public:
    using UpdateCallback = std::function<void(double)>;

    explicit GameLoop(UpdateCallback update = {});
    void start();
    void runFrames(unsigned int count, double fixedDeltaSeconds = 1.0 / 60.0);
    void stop() noexcept;
    bool isRunning() const noexcept;

private:
    std::atomic_bool running_{false};
    UpdateCallback update_;
};

} // namespace nexa
