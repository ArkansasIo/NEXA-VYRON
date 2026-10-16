#pragma once

#include <string>
#include <unordered_map>

namespace nexa {

class AssetLoader {
public:
    bool loadAsset(const std::string& path) const;
    void registerAsset(const std::string& key, const std::string& path);
    const std::string* findAsset(const std::string& key) const;

private:
    std::unordered_map<std::string, std::string> assetRegistry_;
};

} // namespace nexa
