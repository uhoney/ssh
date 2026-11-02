#ifndef ENEMY_H
#define ENEMY_H
#include "raylib.h"

class Enemy
{
private:
  Texture2D texture{};

public:
  Enemy();
  ~Enemy();

  void Draw();

  // Unload sprites "safely"
  void UnloadResources();
};

#endif