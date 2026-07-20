#pragma once
#include <memory>

// Smart pointers - wrapped to avoid global namespace pollution
namespace core {
    using std::unique_ptr;
    using std::shared_ptr;
    using std::weak_ptr;
} // namespace core

// RAII example
class File {
    void* f;
public:
    File(const char* path) : f(nullptr) {}
    ~File() {}
};
