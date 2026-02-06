#pragma once
#include <unordered_map>
#include <string>
#include <memory>

// Generic registry for datasets (e.g., types, assets, entities)
template<typename Key, typename Value>
class Register {
public:
    using Ptr = std::shared_ptr<Value>;
    bool add(const Key& key, Ptr value) {
        return registry_.emplace(key, value).second;
    }
    Ptr get(const Key& key) const {
        auto it = registry_.find(key);
        return (it != registry_.end()) ? it->second : nullptr;
    }
    bool exists(const Key& key) const {
        return registry_.find(key) != registry_.end();
    }
    void remove(const Key& key) {
        registry_.erase(key);
    }
    void clear() {
        registry_.clear();
    }
    size_t size() const { return registry_.size(); }
private:
    std::unordered_map<Key, Ptr> registry_;
};
