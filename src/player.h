#ifndef PLAYER_H
#define PLAYER_H
#include "raylib.h"

class Player
{
private:
  const Texture2D *texture;
  Vector2 position;

public:
  Player(const Texture2D &);
  ~Player();

  void Update(float);
  void Draw() const;
};

#endif