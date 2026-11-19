#ifndef BARRELMANAGER_H
#define BARRELMANAGER_H
#include "barrel.h"
#include "raylib.h"
#include <vector>

class BarrelManager
{
private:
  const Texture2D &texture;
  std::vector<Barrel> barrels{};

public:
  BarrelManager(const Texture2D &texture);
  ~BarrelManager();

  void Update(float deltatime);
  void DrawBarrels() const;
  void TryDropBarrel(Vector2 &playerposition);
  void DropBarrell();
};

#endif