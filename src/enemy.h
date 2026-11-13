#ifndef ENEMY_H
#define ENEMY_H
#include "raylib.h"

class Enemy
{
private:
  // NOTE: Can not be reference if game class destroys objects with
  // vector.erase()
  const Texture2D *texture;
  Vector2 position;
  int heading;
  float speed;

public:
  Enemy(const Texture2D &texture, Vector2 position, int heading, float speed);
  ~Enemy();

  void Update(float);
  void Draw() const;

  Vector2 GetPosition();
  int GetHeading();
};

#endif