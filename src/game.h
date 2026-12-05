#ifndef GAME_H
#define GAME_H
#include "assetloader.h"
#include "barrelmanager.h"
#include "enemymanager.h"
#include "explosionmanager.h"
#include "player.h"
#include "raylib.h"
#include "world.h"
#include <vector>

class Game
{
private:
  World world;
  Player player;
  RenderTexture2D screenbuffer;
  BarrelManager barrelmanager;
  EnemyManager enemymanager;
  ExplosionManager explosionmanager{};
  int destroyed_enemies{0};

  void UpdatePlayer(float deltatime);
  void UpdateManagers(float deltatime);

public:
  Game(AssetLoader &);
  ~Game();

  void Update(float deltatime);
  void Draw();

  void DrawNumberOfEnemies(); // NOTE: debug

  // NOTE: testing hitboxes
  void CheckCollisions(std::vector<Explosion> &explosions,
                       std::vector<Enemy> &enemies);
  int GetDestroyedEnemies();
};

#endif