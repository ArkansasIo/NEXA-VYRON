#pragma once
#include <vector>
#include <functional>
#include <cstdint>

// Generic recursion utility for tree/graph traversal
namespace recursion {
    // Depth-first traversal for tree-like structures
    template<typename Node, typename Func>
    void dfs(Node& node, Func&& visit, std::function<std::vector<Node>&(Node&)> getChildren) {
        visit(node);
        for (auto& child : getChildren(node)) {
            dfs(child, visit, getChildren);
        }
    }

    // Example: Recursively sum values in a tree
    template<typename Node>
    int sumTree(Node& node, std::function<int(const Node&)> getValue, std::function<std::vector<Node>&(Node&)> getChildren) {
        int sum = getValue(node);
        for (auto& child : getChildren(node)) {
            sum += sumTree(child, getValue, getChildren);
        }
        return sum;
    }

    // Recursively search for a node by predicate
    template<typename Node, typename Pred>
    Node* find(Node& node, Pred&& pred, std::function<std::vector<Node>&(Node&)> getChildren) {
        if (pred(node)) return &node;
        for (auto& child : getChildren(node)) {
            if (auto* found = find(child, pred, getChildren)) return found;
        }
        return nullptr;
    }
}
