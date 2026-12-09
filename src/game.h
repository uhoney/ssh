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
  enum class GameState
  {
    MENU,
    PLAY,
    GAME_OVER
  };

  World world;
  Player player;
  RenderTexture2D screenbuffer;
  BarrelManager barrelmanager;
  EnemyManager enemymanager;
  ExplosionManager explosionmanager{};
  int destroyed_enemies{0};
  GameState game_state = GameState::MENU;
  float game_over_counter{0};

  void UpdatePlayer(float deltatime);
  void UpdateManagers(float deltatime);
  void DrawGameOverScreen();
  void DrawMenuScreen();
  void ResetEverything();

public:
  Game(AssetLoader &);
  ~Game();

  void Start(float deltatime);
  void Update(float deltatime);
  void Draw();

  void DrawNumberOfEnemies();

  void CheckCollisions(std::vector<Explosion> &explosions,
                       std::vector<Enemy> &enemies);
  int GetDestroyedEnemies();
};

#endif