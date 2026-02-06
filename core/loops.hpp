#pragma once
#include <vector>
#include <array>
#include <algorithm>
#include <functional>

// Looping utilities and idioms
namespace loops {
    // Range-based for
    template<typename T>
    void printAll(const std::vector<T>& v, std::function<void(const T&)> fn) {
        for (const auto& x : v) fn(x);
    }

    // Classic for loop
    template<typename T>
    void incrementAll(std::vector<T>& v) {
        for (size_t i = 0; i < v.size(); ++i) v[i]++;
    }

    // While loop
    template<typename T>
    void zeroUntil(std::vector<T>& v, T stop) {
        size_t i = 0;
        while (i < v.size() && v[i] != stop) {
            v[i] = 0;
            ++i;
        }
    }
}
