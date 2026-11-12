#ifndef ENEMYSPAWNER_H
#define ENEMYSPAWNER_H
#include "enemy.h"
#include <vector>

class EnemySpawner
{
private:
  const int MAX_ENEMIES{5};
  std::vector<Enemy> enemies;

public:
  EnemySpawner(const Texture2D &texture);
  ~EnemySpawner();

  void UpdateEnemies(float);
  void DrawEnemies() const;

  void SpawnEnemies();
};

#endif