#ifndef GAME_H
#define GAME_H
#include "assetloader.h"
#include "barrelmanager.h"
#include "enemyspawner.h"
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
  EnemySpawner enemyspawner;
  std::vector<Enemy> enemies{};
  int destroyed_enemies{0};
  BarrelManager barrelmanager;

  // NOTE: shader variables
  //  Shader watershader;
  //  int waterTimeLoc;
  //  float waterTime{0.0f};

  void UpdateEnemies(float deltatime);
  void DestroyEnemies();
  void DrawEnemies();

public:
  Game(AssetLoader &);
  ~Game();

  void Update(float deltatime);
  void Draw();
  int GetNumberOfEnemies();
  void DrawNumberOfEnemies(); // NOTE: debug
  int GetDestroyedEnemies();  // NOTE: debug
};

#endif