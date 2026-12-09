#ifndef EXPLOSIONMANAGER_H
#define EXPLOSIONMANAGER_H

#include "explosion.h"
// #include "raylib.h"
#include <vector>

class ExplosionManager
{
private:
  std::vector<Explosion> explosions{};

  void UpdateExplosions(float deltatime);
  void RemoveExplosions();

public:
  ExplosionManager();

  // NOTE: Prevent accindental copies. Like passing as value into function
  ExplosionManager(const ExplosionManager &) = delete;
  // NOTE: Prevent copy onto existing object
  ExplosionManager &operator=(const ExplosionManager &) = delete;
  ~ExplosionManager();

  void Update(float deltatime);
  void DrawExplosions();

  void AddExplosion(Vector2 position);
  std::vector<Explosion> &GetExplosions();

  void ResetEverything();
};

#endif