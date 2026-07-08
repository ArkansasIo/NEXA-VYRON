#pragma once

#include <iostream>
#include <chrono>
#include <thread>

class GameLoop {
public:
    GameLoop() : running(false) {}

    void start() {
        running = true;
        std::cout << "Game loop started." << std::endl;
        
        while (running) {
            update();
            render();
            
            // Basic frame limiting (e.g., 60 FPS)
            std::this_thread::sleep_for(std::chrono::milliseconds(16));
        }
    }

    void stop() {
        running = false;
        std::cout << "Game loop stopped." << std::endl;
    }

private:
    bool running;

    void update() {
        // Logic updates go here
    }

    void render() {
        // Render calls go here
    }
};
