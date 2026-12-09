#ifndef ASSETLOADER_H
#define ASSETLOADER_H
#include "raylib.h"
#include <vector>

class AssetLoader
{
public:
  Texture2D sky{};
  Texture2D underwater{};
  Texture2D player{};
  Texture2D enemy{};
  Texture2D barrel{};
  Texture2D kelp{};
  std::vector<Texture2D *> textures{};

  AssetLoader();
  ~AssetLoader();

  bool LoadTextures();
  bool LoadFont();
  void FreeTextures();
};

#endif