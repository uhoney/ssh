#ifndef PLAYER_H
#define PLAYER_H
#include "barrelmanager.h"
#include "raylib.h"

class Player
{
private:
  const Texture2D &player_texture;
  Vector2 position{150, 45};

public:
  Player(const Texture2D &);
  ~Player();

  void Update(float deltatime, BarrelManager &barrelmanager);
  void Draw() const;
};

#endif