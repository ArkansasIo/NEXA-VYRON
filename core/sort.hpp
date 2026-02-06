#pragma once
#include <vector>
#include <algorithm>
#include <functional>

// Sorting utilities
namespace sort {
    template<typename T>
    void ascending(std::vector<T>& v) {
        std::sort(v.begin(), v.end());
    }

    template<typename T>
    void descending(std::vector<T>& v) {
        std::sort(v.begin(), v.end(), std::greater<T>());
    }

    template<typename T, typename Compare>
    void custom(std::vector<T>& v, Compare comp) {
        std::sort(v.begin(), v.end(), comp);
    }
}
