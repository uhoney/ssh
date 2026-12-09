#ifndef ENEMYMANAGER_H
#define ENEMYMANAGER_H
#include "enemy.h"
#include "raylib.h"
#include <vector>

class EnemyManager
{
private:
  static constexpr int MAX_ENEMIES = 5;
  static constexpr int MIN_SPAWN_HEAD_LEFT = 350;
  static constexpr int MAX_SPAWN_HEAD_LEFT = 500;
  static constexpr int MIN_SPAWN_HEAD_RIGHT = -200;
  static constexpr int MAX_SPAWN_HEAD_RIGHT = -50;
  static constexpr int MIN_DEPTH = 80;
  static constexpr int MAX_DEPTH = 290;
  static constexpr float MIN_SPEED{5.0f};
  static constexpr float MAX_SPEED{30.0f};

  const Texture2D &enemy_texture;
  std::vector<Enemy> enemies{};

  void UpdateEnemies(float deltatime);
  void RemoveEnemies();

public:
  EnemyManager(const Texture2D &texture);
  ~EnemyManager();

  void SpawnEnemies();
  void Update(float deltatime);
  void DrawEnemies();

  std::vector<Enemy> &GetEnemies();

  void ResetEverything();
};

#endif