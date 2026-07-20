#pragma once

#include <iostream>
#include <chrono>
#include <thread>
#include <memory>
#include "../api/combat/CombatManager.hpp"
#include "../api/raid/Bosses.hpp"
#include "../api/ecs/Components.hpp"

class GameLoop {
public:
    GameLoop() : running(false), combatManager_(nullptr), bossStats_{100, 10, 5, {}} {}

    void setBoss(raid::Boss* boss) {
        combatManager_ = std::make_unique<combat::CombatManager>(boss);
    }

    void start() {
        running = true;
        std::cout << "Game loop started." << std::endl;
        
        while (running) {
            update(0.016f);
            render();
            
            std::this_thread::sleep_for(std::chrono::milliseconds(16));
        }
    }

    void stop() {
        running = false;
        std::cout << "Game loop stopped." << std::endl;
    }

private:
    bool running;
    std::unique_ptr<combat::CombatManager> combatManager_;
    ecs::StatsComponent bossStats_;

    void update(float dt) {
        if (combatManager_) {
            combatManager_->Tick(bossStats_, dt);
        }
    }

    void render() {
        // Render calls go here
    }
};
