#include "assetloader.h"
#include "raylib.h"

AssetLoader::AssetLoader() { textures.reserve(6); };

AssetLoader::~AssetLoader() { FreeTextures(); };

bool AssetLoader::LoadTextures()
{
  sky = LoadTexture("res/sky.png");
  underwater = LoadTexture("res/underwater.png");
  player = LoadTexture("res/player.png");
  enemy = LoadTexture("res/sub_shaded.png");
  barrel = LoadTexture("res/barrel.png");
  kelp = LoadTexture("res/kelp.png");

  textures.emplace_back(&sky);
  textures.emplace_back(&underwater);
  textures.emplace_back(&player);
  textures.emplace_back(&enemy);
  textures.emplace_back(&barrel);
  textures.emplace_back(&kelp);

  // NOTE: new texture validation
  for (const Texture2D *texture : textures)
  {
    if (!IsTextureValid(*texture))
    {
      TraceLog(LOG_DEBUG, "Failed to load textures!");
      return false;
    }
  }

  return true;
};

// NOTE: new texture unload
void AssetLoader::FreeTextures()
{
  for (Texture2D *texture : textures)
  {
    if (texture->id != 0)
    {
      UnloadTexture(*texture);
      *texture = {};
      TraceLog(LOG_DEBUG, "Unloaded texture");
    }
  }
};