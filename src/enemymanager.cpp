#include "enemymanager.h"
#include "enemy.h"
#include "random.h"
#include "raylib.h"

EnemyManager::EnemyManager(const Texture2D &texture) : enemy_texture(texture)
{
  enemies.reserve(5);
};

EnemyManager::~EnemyManager() {}

void EnemyManager::SpawnEnemies()
{
  while (enemies.size() < MAX_ENEMIES)
  {
    Vector2 temp{};
    temp.y = Random::IntRaffle(MIN_DEPTH, MAX_DEPTH);
    int heading = Random::IntRaffle(0, 1);
    float speed = Random::FloatRaffle(MIN_SPEED, MAX_SPEED);

    if (heading == 0)
    {
      temp.x = Random::IntRaffle(MIN_SPAWN_HEAD_LEFT, MAX_SPAWN_HEAD_LEFT);
    }
    else
    {
      temp.x = Random::IntRaffle(MIN_SPAWN_HEAD_RIGHT, MAX_SPAWN_HEAD_RIGHT);
    }

    // NOTE: emplace_back apparently already knows the type, so explicit
    // Enemy(parameters) not needed
    enemies.emplace_back(enemy_texture, temp, heading, speed);
  }
};

void EnemyManager::Update(float deltatime)
{
  UpdateEnemies(deltatime);
  RemoveEnemies();
};

void EnemyManager::DrawEnemies()
{
  if (!enemies.empty())
  {
    for (const Enemy &enemy : enemies)
    {
      enemy.Draw();
    }
  }
};

std::vector<Enemy> &EnemyManager::GetEnemies() { return enemies; };

void EnemyManager::UpdateEnemies(float deltatime)
{
  for (auto &enemy : enemies)
  {
    enemy.Update(deltatime);
  }
};

void EnemyManager::RemoveEnemies()
{
  std::erase_if(enemies, [](const Enemy &enemy) { return enemy.GetDestroy(); });
};

void EnemyManager::ResetEverything() { enemies.clear(); };