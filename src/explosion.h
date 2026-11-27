#ifndef EXPLOSION_H
#define EXPLOSION_H
#include "raylib.h"

class Explosion
{
private:
  Vector2 position;
  float radius{0.0f};
  float time_elapsed{0.0f};
  float max_radius{50.0f};
  float total_duration{0.3f};
  bool destroy{false};

public:
  Explosion(Vector2 position);
  ~Explosion();

  void Update(float deltatime);
  void Draw();

  void SetDestroy();
  bool GetDestroy() const;

  Vector2 GetPosition() const;
  float GetRadius() const;
};

#endif