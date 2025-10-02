#include "utilities.h"

Texture2D LoadAssetTexture(const std::string& filename) {
    std::string fullPath = std::string(ASSETS_PATH) + filename;
    return LoadTexture(fullPath.c_str());
}

Sound LoadAssetSound(const std::string& filename) {
    std::string fullPath = std::string(ASSETS_PATH) + filename;
    return LoadSound(fullPath.c_str());
}

Music LoadAssetMusic(const std::string& filename) {
    std::string fullPath = std::string(ASSETS_PATH) + filename;
    return ::LoadMusicStream(fullPath.c_str());
}