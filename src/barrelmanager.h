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
  std::vector<Vector2> exploding_barrels{};

  void UpdateBarrels(float deltatime);

public:
  BarrelManager(const Texture2D &texture);
  ~BarrelManager();

  void Update(float deltatime);
  void DrawBarrels() const;
  void AddBarrel(Vector2 playerposition, float depth_timer);
  void HandleBarrelRemoval();
  std::vector<Barrel> &GetBarrels();
  std::vector<Vector2> &GetExplodingBarrels();
  void ResetExplodingBarrels();

  void ResetEverything();
};

#endif