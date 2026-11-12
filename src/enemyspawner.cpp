#include "enemyspawner.h"
#include "enemy.h"
#include "raylib.h"
// #include <random>

EnemySpawner::EnemySpawner(const Texture2D &texture)
{
  // TODO: initialize random
  enemies.reserve(5);

  enemies.emplace_back(Enemy(texture, {200, 200}, 0, 50.0f));
};

EnemySpawner::~EnemySpawner() {}

void EnemySpawner::UpdateEnemies(float deltatime)
{

  if (!enemies.empty())
  {
    for (Enemy &enemy : enemies)
    {
      enemy.Update(deltatime);
    }
  }
};

void EnemySpawner::DrawEnemies() const
{

  if (!enemies.empty())
  {
    for (const Enemy &enemy : enemies)
    {
      enemy.Draw();
    }
  }
};

void EnemySpawner::SpawnEnemies()
{
  if (sizeof(enemies) < MAX_ENEMIES)
  {

    // TODO: populate vector if roo
  }
};