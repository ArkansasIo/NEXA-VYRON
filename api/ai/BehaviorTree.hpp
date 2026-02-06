// BehaviorTree.hpp
#pragma once
#include <cstdint>
#include <vector>
#include <functional>
#include <string>

namespace ai {

enum class BTStatus { Success, Failure, Running };

struct BTNode {
    std::string name;
    std::function<BTStatus()> tick;
    std::vector<BTNode> children;
};

class BehaviorTree {
public:
    BehaviorTree(BTNode root) : root_(std::move(root)) {}
    BTStatus tick() { return tickNode(root_); }
private:
    BTStatus tickNode(BTNode& node) {
        if (node.children.empty()) return node.tick();
        for (auto& child : node.children) {
            BTStatus s = tickNode(child);
            if (s != BTStatus::Success) return s;
        }
        return BTStatus::Success;
    }
    BTNode root_;
};

} // namespace ai
