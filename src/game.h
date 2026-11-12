#ifndef GAME_H
#define GAME_H
#include "assetloader.h"
#include "enemyspawner.h"
#include "player.h"
#include "raylib.h"
#include "world.h"

class Game
{
private:
  World world;
  Player player;
  RenderTexture2D screenbuffer;
  EnemySpawner enemyspawner;
  const Texture2D &enemy_texture;

  // NOTE: shader variables
  //  Shader watershader;
  //  int waterTimeLoc;
  //  float waterTime{0.0f};

public:
  Game(AssetLoader &);
  ~Game();

  void Update(float deltatime);
  void Draw();
};

#endif