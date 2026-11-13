#ifndef ENEMY_H
#define ENEMY_H
#include "raylib.h"

class Enemy
{
private:
  static constexpr int MIN_OFFSCREEN = -100;
  static constexpr int MAX_OFFSCREEN = 400;

  // NOTE: Can not be reference if game class destroys objects with
  // vector.erase()
  const Texture2D *texture;
  Vector2 position;
  int heading;
  float speed;
  bool destroy{false};

public:
  Enemy(const Texture2D &texture, Vector2 position, int heading, float speed);
  ~Enemy();

  void Update(float);
  void Draw() const;

  Vector2 GetPosition();
  int GetHeading();
  bool GetDestroyStatus();

  bool OutOfScreen();
  void Destroy();
};

#endif