#include "enemyspawner.h"
#include "enemy.h"
#include "random.h"
#include "raylib.h"

EnemySpawner::EnemySpawner(const Texture2D &texture) : enemy_texture(texture)
{
  // NOTE: Testing..
  enemies.reserve(5);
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

void EnemySpawner::SpawnEnemies(const Texture2D &texture)
{
  // FIXME: nothing appearing..
  // heading should define position.x
  // maybe just for loops for generating head, pos, speed before emplace
  while (enemies.size() < 5)
  {
    enemies.emplace_back(Enemy(
        texture,
        {50.0f, static_cast<float>(Random::IntRaffle(MIN_DEPTH, MAX_DEPTH))},
        Random::IntRaffle(0, 1),
        Random::FloatRaffle(MIN_SPEED, MAX_SPEED)));
  }
};