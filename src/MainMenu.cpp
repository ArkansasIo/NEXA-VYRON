// src/MainMenu.cpp
#include "../api/MainMenu.hpp"
#include <iostream>
#include <cstdlib>

MainMenu::MainMenu() {
    options = {
        {"Start Game", [this]() { startGame(); }},
        {"Inventory", [this]() { showInventory(); }},
        {"Stats", [this]() { showStats(); }},
        {"World Map", [this]() { showWorld(); }},
        {"Exit", [this]() { exitGame(); }}
    };
}

void MainMenu::display() {
    while (true) {
        std::cout << "\n=== Pox Game Main Menu ===\n";
        for (size_t i = 0; i < options.size(); ++i) {
            std::cout << (i + 1) << ". " << options[i].label << std::endl;
        }
        std::cout << "Select an option: ";
        std::string choice;
        std::getline(std::cin, choice);
        try {
            int idx = std::stoi(choice) - 1;
            if (idx >= 0 && idx < (int)options.size()) {
                options[idx].action();
            } else {
                std::cout << "Invalid option." << std::endl;
            }
        } catch (...) {
            std::cout << "Invalid input." << std::endl;
        }
    }
}

void MainMenu::startGame() {
    std::cout << "\n[Starting game...]" << std::endl;
    // Placeholder for game start logic
}
void MainMenu::showInventory() {
    std::cout << "\n[Inventory]" << std::endl;
    // Placeholder for inventory display
}
void MainMenu::showStats() {
    std::cout << "\n[Stats]" << std::endl;
    // Placeholder for stats display
}
void MainMenu::showWorld() {
    std::cout << "\n[World Map]" << std::endl;
    // Placeholder for world map display
}
void MainMenu::exitGame() {
    std::cout << "Exiting game. Goodbye!" << std::endl;
    std::exit(0);
}
