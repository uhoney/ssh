#ifndef BARREL_H
#define BARREL_H
#include "raylib.h"

class Barrel
{
private:
  static constexpr int MAX_OFFSCREEN = 280;
  const Texture2D *texture;
  Vector2 position;
  float speed{20.0f};
  bool destroy{false};
  float depth_timer{};

public:
  Barrel(const Texture2D &texture, Vector2 position, float depth_timer);
  ~Barrel();

  void Update(float deltatime);
  void Draw() const;
  Rectangle GetHitbox() const;
  bool OutOfBounds();
  void SetDestroy();
  bool GetDestroy() const;
  Vector2 GetPosition();
  float GetDepthTimer() const;
};
#endif