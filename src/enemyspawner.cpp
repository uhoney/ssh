#include "enemyspawner.h"
#include "enemy.h"
#include "random.h"
#include "raylib.h"

EnemySpawner::EnemySpawner(const Texture2D &texture)
    : enemy_texture(texture) {

      };

EnemySpawner::~EnemySpawner() {}

void EnemySpawner::SpawnEnemies(std::vector<Enemy> &enemies)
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