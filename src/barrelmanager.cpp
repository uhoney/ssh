#include "barrelmanager.h"
#include "barrel.h"
#include "explosion.h"
#include "explosionmanager.h"
#include "raylib.h"

BarrelManager::BarrelManager(const Texture2D &texture) : texture(texture)
{
  barrels.reserve(5);
};

BarrelManager::~BarrelManager() {};

void BarrelManager::Update(float deltatime, ExplosionManager &explosionmanager)
{
  if (barrel_drop_cooldown > 0.0f)
  {
    barrel_drop_cooldown -= deltatime;
  }

  if (!barrels.empty())
  {
    // NOTE: there is no iterator increment in the for statement
    //  erase() returns next iterator automatically
    //  if nothing gets deleted, iterator HAS to be incremented to next.
    //  Else its a forever loop
    for (auto barrel = barrels.begin(); barrel != barrels.end();)
    {
      barrel->Update(deltatime);

      if (barrel->GetDestroy())
      {
        // TODO: before barrel is deleted;
        //  call to create explosion
        explosionmanager.AddExplosion(barrel->GetPosition());

        barrel = barrels.erase(barrel);
      }

      else
      {
        barrel++;
      }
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

void BarrelManager::TryDropBarrel(Vector2 playerposition)
{
  if (barrels.size() < 5 && barrel_drop_cooldown <= 0.0f)
  {
    barrels.emplace_back(texture, playerposition);
    barrel_drop_cooldown = BARREL_DROP_DELAY;
  }
};

std::vector<Barrel> &BarrelManager::GetBarrels() { return barrels; };