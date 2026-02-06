// api/game/SettingsMenu.hpp
#pragma once
#include <string>
#include <functional>

namespace game {

class SettingsMenu {
public:
    SettingsMenu();
    void render(); // Call each frame
    void setOnBack(std::function<void()> cb);
    // Add more settings as needed
private:
    std::function<void()> onBack_;
    int selected_ = 0;
    // Example settings
    bool fullscreen_ = false;
    int volume_ = 100;
};

} // namespace game
