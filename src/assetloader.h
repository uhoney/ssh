#ifndef ASSETLOADER_H
#define ASSETLOADER_H
#include "raylib.h"

class AssetLoader
{
public:
  Texture2D sky{};
  Texture2D underwater{};
  Texture2D player{};
  Texture2D enemy{};
  Texture2D barrel{};
  Texture2D kelp{};

  AssetLoader();
  ~AssetLoader();

  bool LoadTextures();
  void FreeTextures();
};

#endif