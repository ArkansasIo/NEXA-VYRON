#pragma once
#include <memory>

// Smart pointers
using std::unique_ptr;
using std::shared_ptr;
using std::weak_ptr;

// RAII example
class File {
    void* f;
public:
    File(const char* path) : f(nullptr) {}
    ~File() {}
};
