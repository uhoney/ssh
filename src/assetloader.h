#ifndef ASSETLOADER_H
#define ASSETLOADER_H
#include "raylib.h"

class AssetLoader
{
public:
  Texture2D background{};
  Texture2D player{};
  Texture2D enemy{};

  AssetLoader();
  ~AssetLoader();

  bool LoadTextures();
  void FreeTextures();
};

#endif