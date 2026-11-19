#include "barrelmanager.h"
#include "raylib.h"

BarrelManager::BarrelManager(const Texture2D &texture) : texture(texture)
{
  barrels.reserve(5);
};

BarrelManager::~BarrelManager() {};

void BarrelManager::Update(float deltatime)
{
  if (!barrels.empty())
  {
    for (Barrel &barrel : barrels)
    {
      barrel.Update(deltatime);
    }
  }
};

void BarrelManager::DrawBarrels() const
{
  if (!barrels.empty())
  {
    for (const Barrel &barrel : barrels)
    {
      barrel.Draw();
    }
  }
};

void BarrelManager::TryDropBarrel(Vector2 &playerposition)
{
  if (barrels.size() < 5)
  {
    barrels.emplace_back(texture, playerposition);
  }
};

void BarrelManager::DropBarrell() {};