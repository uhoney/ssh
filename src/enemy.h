#ifndef ENEMY_H
#define ENEMY_H
#include "raylib.h"

class Enemy
{
private:
  const Texture2D *texture;
  Vector2 position;
  int heading{0};
  float speed{0.0f};

public:
  Enemy(const Texture2D &texture, Vector2 position, int heading, float speed);
  ~Enemy();

  void Update(float);
  void Draw() const;
};

#endif