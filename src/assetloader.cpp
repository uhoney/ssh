#include "assetloader.h"
#include "raylib.h"
#include <initializer_list>

AssetLoader::AssetLoader() {};

AssetLoader::~AssetLoader() {};

bool AssetLoader::LoadTextures()
{
  // TODO: background = LoadTexture("res/background.png");
  // TODO: player = LoadTexture("res/player.png");
  enemy = LoadTexture("res/submarine_shaded.png");
  barrel = LoadTexture("res/barrel.png");
  // TODO: kelp = LoadTexture("res/kelp.png");

  if (IsTextureValid(background) && IsTextureValid(player) &&
      IsTextureValid(enemy) && IsTextureValid(barrel) && IsTextureValid(kelp))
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
  for (Texture2D *sprite : {&background, &player, &enemy, &barrel, &kelp})
  {
    if (sprite->id != 0)
    {
      UnloadTexture(*sprite); // this is the struct, not pointer
      *sprite = {};           // this is the struct, not pointer
      TraceLog(LOG_DEBUG, "Unloaded texture");
    }
  }
}