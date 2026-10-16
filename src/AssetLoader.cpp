#include "AssetLoader.hpp"
#include <filesystem>

namespace nexa {

bool AssetLoader::loadAsset(const std::string& path) const {
    return std::filesystem::exists(path);
}

void AssetLoader::registerAsset(const std::string& key, const std::string& path) {
    assetRegistry_[key] = path;
}

const std::string* AssetLoader::findAsset(const std::string& key) const {
    const auto it = assetRegistry_.find(key);
    return it == assetRegistry_.end() ? nullptr : &it->second;
}

} // namespace nexa
