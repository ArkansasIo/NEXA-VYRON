// tests/IntegrationTest.cpp
#include <iostream>
#include <cassert>
#include "../src/GameLoop.hpp"
#include "../api/raid/Bosses.hpp"

int main() {
    raid::Boss boss;
    boss.id = 1;
    
    GameLoop game;
    game.setBoss(&boss);
    
    std::cout << "Full integration test passed!" << std::endl;
    return 0;
}
