#include "barrelmanager.h"
#include "barrel.h"
#include "explosionmanager.h"
#include "raylib.h"

BarrelManager::BarrelManager(const Texture2D &texture) : texture(texture)
{
  barrels.reserve(5);
};

BarrelManager::~BarrelManager() {};

void BarrelManager::Update(float deltatime, ExplosionManager &explosionmanager)
{
  UpdateCooldown(deltatime);
  UpdateBarrels(deltatime);
  HandleBarrelStatus(deltatime, explosionmanager);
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

void BarrelManager::TryDropBarrel(Vector2 playerposition)
{
  if (barrels.size() < 5 && barrel_drop_cooldown <= 0.0f)
  {
    barrels.emplace_back(texture, playerposition);
    barrel_drop_cooldown = BARREL_DROP_DELAY;
  }
};

std::vector<Barrel> &BarrelManager::GetBarrels() { return barrels; };

void BarrelManager::UpdateCooldown(float deltatime)
{
  if (barrel_drop_cooldown > 0.0f)
  {
    barrel_drop_cooldown -= deltatime;
  }
};

void BarrelManager::UpdateBarrels(float deltatime)
{
  for (auto &barrel : barrels)
  {
    barrel.Update(deltatime);
  }
};

void BarrelManager::HandleBarrelStatus(float deltatime,
                                       ExplosionManager &explosionmanager)
{
  for (Barrel &barrel : barrels)
  {
    if (barrel.GetDestroy())
    {
      explosionmanager.AddExplosion(barrel.GetPosition());
    }
  }

  std::erase_if(barrels,
                [](const Barrel &barrel) { return barrel.GetDestroy(); });
};