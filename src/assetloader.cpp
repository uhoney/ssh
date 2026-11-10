#include "assetloader.h"
#include "raylib.h"
#include <initializer_list>

AssetLoader::AssetLoader() {};

AssetLoader::~AssetLoader() {};

bool AssetLoader::LoadTextures()
{
  sky = LoadTexture("res/sky.png");
  underwater = LoadTexture("res/underwater.png");
  player = LoadTexture("res/player.png");
  enemy = LoadTexture("res/sub_shaded.png");
  barrel = LoadTexture("res/barrel.png");
  kelp = LoadTexture("res/kelp.png");

  if (IsTextureValid(sky) && IsTextureValid(underwater) &&
      IsTextureValid(player) && IsTextureValid(enemy) &&
      IsTextureValid(barrel) && IsTextureValid(kelp))
  {
    return true;
  }

  else
  {
    TraceLog(LOG_ERROR, "Failed to load textures");
    return false;
  }
};

void AssetLoader::FreeTextures()
{
  // UnloadTexture apparently had issues with copies so pointer magic necessary
  for (Texture2D *sprite : {&sky, &underwater, &player, &enemy, &barrel, &kelp})
  {
    if (sprite->id != 0)
    {
      UnloadTexture(*sprite); // this is the struct, not pointer
      *sprite = {};           // this is the struct, not pointer
      TraceLog(LOG_DEBUG, "Unloaded texture");
    }
  }
}