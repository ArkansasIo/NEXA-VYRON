// src/test_game.cpp
#include "../api/MainMenu.hpp"
#include <cassert>
#include <iostream>

void test_main_menu() {
    MainMenu menu;
    // Test construction and option count
    assert(menu.options.size() == 5);
    std::cout << "MainMenu test passed." << std::endl;
}

int main() {
    test_main_menu();
    std::cout << "All tests passed." << std::endl;
    return 0;
}
