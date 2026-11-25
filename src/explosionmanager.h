#ifndef EXPLOSIONMANAGER_H
#define EXPLOSIONMANAGER_H

#include "explosion.h"
// #include "raylib.h"
#include <vector>

class ExplosionManager
{
private:
  std::vector<Explosion> explosions{};

public:
  ExplosionManager();
  ~ExplosionManager();

  void Update(float deltatime);
  void Draw();

  void AddExplosion(Vector2 position);
  std::vector<Explosion> &GetExplosions();
};

#endif