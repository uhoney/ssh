#ifndef BARRELMANAGER_H
#define BARRELMANAGER_H
#include "barrel.h"
#include "explosionmanager.h"
#include "raylib.h"
#include <vector>

class BarrelManager
{
private:
  const Texture2D &texture;
  std::vector<Barrel> barrels{};
  float barrel_drop_cooldown{0.0f};
  const float BARREL_DROP_DELAY{1.0f};

  void UpdateCooldown(float deltatime);
  void UpdateBarrels(float deltatime);
  void HandleBarrelStatus(float deltatime, ExplosionManager &explosionmanager);

public:
  BarrelManager(const Texture2D &texture);
  ~BarrelManager();

  void Update(float deltatime, ExplosionManager &explosionmanager);
  void DrawBarrels() const;
  void TryDropBarrel(Vector2 playerposition);

  std::vector<Barrel> &GetBarrels();
};

#endif