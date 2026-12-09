#include "barrelmanager.h"
#include "barrel.h"
#include "raylib.h"

BarrelManager::BarrelManager(const Texture2D &texture) : texture(texture)
{
  barrels.reserve(5);
  exploding_barrels.reserve(3);
};

BarrelManager::~BarrelManager() {};

void BarrelManager::Update(float deltatime) { UpdateBarrels(deltatime); };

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

void BarrelManager::AddBarrel(Vector2 playerposition, float depth_timer)
{
  if (barrels.size() < 5)
  {
    barrels.emplace_back(texture, playerposition, depth_timer);
  }
};

std::vector<Barrel> &BarrelManager::GetBarrels() { return barrels; };

void BarrelManager::UpdateBarrels(float deltatime)
{
  for (auto &barrel : barrels)
  {
    barrel.Update(deltatime);

    if (barrel.GetDestroy())
    {
      exploding_barrels.emplace_back(barrel.GetPosition());
    }
  }
};

void BarrelManager::HandleBarrelRemoval()
{
  // NOTE: Apparently common removal tactic.
  //  erase_if(container, [] (type) {conditon;})
  std::erase_if(barrels,
                [](const Barrel &barrel) { return barrel.GetDestroy(); });
};

std::vector<Vector2> &BarrelManager::GetExplodingBarrels()
{
  return exploding_barrels;
};

void BarrelManager::ResetExplodingBarrels() { exploding_barrels.clear(); };

void BarrelManager::ResetEverything()
{
  barrels.clear();
  exploding_barrels.clear();
};