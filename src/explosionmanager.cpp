#include "explosionmanager.h"

ExplosionManager::ExplosionManager() { explosions.reserve(5); };

ExplosionManager::~ExplosionManager() {};

void ExplosionManager::Update(float deltatime)
{
  UpdateExplosions(deltatime);
  RemoveExplosions();
};

void ExplosionManager::DrawExplosions()
{
  if (!explosions.empty())
  {
    for (Explosion &explosion : explosions)
    {
      explosion.Draw();
    }
  }
};

std::vector<Explosion> &ExplosionManager::GetExplosions()
{
  return explosions;
};

void ExplosionManager::AddExplosion(Vector2 position)
{
  explosions.emplace_back(position);
};

void ExplosionManager::UpdateExplosions(float deltatime)
{

  for (auto &explosion : explosions)
  {
    explosion.Update(deltatime);
  }
};

void ExplosionManager::RemoveExplosions()
{
  std::erase_if(explosions,
                [](const Explosion &explosion)
                { return explosion.GetDestroy(); });
};

void ExplosionManager::ResetEverything() { explosions.clear(); };