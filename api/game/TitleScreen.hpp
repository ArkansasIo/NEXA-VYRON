// api/game/TitleScreen.hpp
#pragma once
#include <string>
#include <functional>

namespace game {

class TitleScreen {
public:
    TitleScreen();
    void render(); // Call each frame
    void setOnNewGame(std::function<void()> cb);
    void setOnContinue(std::function<void()> cb);
    void setOnSettings(std::function<void()> cb);
    void setOnExit(std::function<void()> cb);
private:
    std::function<void()> onNewGame_;
    std::function<void()> onContinue_;
    std::function<void()> onSettings_;
    std::function<void()> onExit_;
    int selected_ = 0;
};

} // namespace game
