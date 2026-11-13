#ifndef ENEMYSPAWNER_H
#define ENEMYSPAWNER_H
#include "enemy.h"
#include "raylib.h"
#include <vector>

class EnemySpawner
{
private:
  static constexpr int MAX_ENEMIES = 5;
  static constexpr int MIN_SPAWN_HEAD_LEFT = 350;
  static constexpr int MAX_SPAWN_HEAD_LEFT = 500;
  static constexpr int MIN_SPAWN_HEAD_RIGHT = -200;
  static constexpr int MAX_SPAWN_HEAD_RIGHT = -50;
  static constexpr int MIN_DEPTH = 80;
  static constexpr int MAX_DEPTH = 290;
  static constexpr float MIN_SPEED{25.0f};
  static constexpr float MAX_SPEED{50.0f};

  const Texture2D &enemy_texture;

public:
  EnemySpawner(const Texture2D &texture);
  ~EnemySpawner();

  void SpawnEnemies(std::vector<Enemy> &enemies);
};

#endif