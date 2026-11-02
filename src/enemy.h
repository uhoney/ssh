#ifndef ENEMY_H
#define ENEMY_H
#include "raylib.h"

class Enemy
{
private:
  Texture2D texture;
  Vector2 position;
  int heading;

public:
  Enemy();
  ~Enemy();

  void Draw();
  void Update(float);

  // Unload sprites "safely"
  void UnloadResources();
};

#endif