#include "assetloader.h"
#include "raylib.h"
#include <initializer_list>

AssetLoader::AssetLoader() {};

AssetLoader::~AssetLoader() {};

bool AssetLoader::LoadTextures()
{
  background = LoadTexture("res/background.png");
  player = LoadTexture("res/destroyer.png");
  enemy = LoadTexture("res/submarine.png");

  if (IsTextureValid(background) && IsTextureValid(player) &&
      IsTextureValid(enemy))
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
  for (Texture2D *sprite : {&background, &player, &enemy})
  {
    if (sprite->id != 0)
    {
      UnloadTexture(*sprite); // this is the struct, not pointer
      *sprite = {};           // this is the struct, not pointer
      TraceLog(LOG_DEBUG, "Unloaded texture");
    }
  }
}