#pragma once
#include <array>
#include <vector>
#include <algorithm>

// Array and vector helpers
namespace arr {
    template<typename T, size_t N>
    void fill(std::array<T, N>& a, const T& value) {
        a.fill(value);
    }

    template<typename T>
    void fill(std::vector<T>& v, const T& value) {
        std::fill(v.begin(), v.end(), value);
    }

    template<typename T>
    void reverse(std::vector<T>& v) {
        std::reverse(v.begin(), v.end());
    }
}
