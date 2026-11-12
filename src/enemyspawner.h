#ifndef ENEMYSPAWNER_H
#define ENEMYSPAWNER_H
#include "enemy.h"
#include "raylib.h"
#include <vector>

class EnemySpawner
{
private:
  static constexpr int MAX_ENEMIES = 5;
  static constexpr int MIN_DEPTH = 50;
  static constexpr int MAX_DEPTH = 290;
  static constexpr float MIN_SPEED{10.0f};
  static constexpr float MAX_SPEED{50.0f};

  std::vector<Enemy> enemies;
  const Texture2D &enemy_texture;

public:
  EnemySpawner(const Texture2D &texture);
  ~EnemySpawner();

  void UpdateEnemies(float);
  void DrawEnemies() const;

  void SpawnEnemies(const Texture2D &texture);
};

#endif