#include "explosionmanager.h"

ExplosionManager::ExplosionManager() { explosions.reserve(5); };

ExplosionManager::~ExplosionManager() {};

void ExplosionManager::Update(float deltatime)
{
  if (!explosions.empty())
  {
    for (auto explosion = explosions.begin(); explosion != explosions.end();)
    {
      explosion->Update(deltatime);

      if (explosion->GetDestroy())
      {
        explosion = explosions.erase(explosion);
      }
      else
      {
        explosion++;
      }
    }
  }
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
