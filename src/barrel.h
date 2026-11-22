#ifndef BARREL_H
#define BARREL_H
#include "raylib.h"

class Barrel
{
private:
  const Texture2D *texture;
  Vector2 position;
  float speed{25.0f};
  bool destroy{false};

public:
  Barrel(const Texture2D &texture, Vector2 position);
  ~Barrel();

  void Update(float deltatime);
  void Draw() const;

  bool GetDestroyStatus();
  Rectangle GetHitbox() const;
  void Destroy();
};
#endif