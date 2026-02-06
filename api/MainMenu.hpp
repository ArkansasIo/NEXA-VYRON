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
private:
    std::vector<Option> options;
    void startGame();
    void showInventory();
    void showStats();
    void showWorld();
    void exitGame();
};
