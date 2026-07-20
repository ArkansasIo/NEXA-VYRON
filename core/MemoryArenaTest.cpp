#include "MemoryArena.hpp"
#include <iostream>
#include <cassert>

int main() {
    // Initialize arena with 1KB
    MemoryArena arena(1024);

    // Allocate memory
    int* p1 = (int*)arena.allocate(sizeof(int));
    *p1 = 42;

    double* p2 = (double*)arena.allocate(sizeof(double));
    *p2 = 3.14;

    std::cout << "Allocated: " << *p1 << ", " << *p2 << std::endl;
    assert(*p1 == 42);
    assert(*p2 == 3.14);

    // Reset arena
    arena.reset();
    std::cout << "Arena reset." << std::endl;

    // Re-allocate
    int* p3 = (int*)arena.allocate(sizeof(int));
    *p3 = 100;
    std::cout << "Re-allocated: " << *p3 << std::endl;
    assert(*p3 == 100);

    std::cout << "MemoryArena test passed!" << std::endl;
    return 0;
}
