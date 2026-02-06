// api/MainMenu.hpp
#pragma once
#include <vector>
#include <string>
#include <functional>

class MainMenu {
public:
    using MenuAction = std::function<void()>;
    struct Option {
        std::string label;
        MenuAction action;
    };
    MainMenu();
    void display();
    const std::vector<Option>& getOptions() const { return options; }
private:
    std::vector<Option> options;
    void startGame();
    void showInventory();
    void showStats();
    void showWorld();
    void exitGame();
};
