#ifndef PLAYER_H
#define PLAYER_H
#include "raylib.h"

class Player
{
private:
  Texture2D texture;
  Vector2 position;

public:
  Player();
  ~Player();

  void Update(float);
  void Draw();
  void UnloadResources();
};

#endif