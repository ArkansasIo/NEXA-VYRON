#pragma once

#include <string>
#include <iostream>
#include <unordered_map>

class AssetLoader {
public:
    // Simple stub to simulate loading assets from the new directory structure
    bool loadAsset(const std::string& path) {
        std::cout << "Attempting to load asset: " << path << std::endl;
        // In a real implementation, you'd check file existence and load into a cache
        return true; 
    }

    void registerAsset(const std::string& key, const std::string& path) {
        assetRegistry[key] = path;
    }

private:
    std::unordered_map<std::string, std::string> assetRegistry;
};
