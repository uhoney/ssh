#ifndef GAME_H
#define GAME_H
#include "assetloader.h"
#include "enemy.h"
#include "player.h"
// #include "raylib.h"
#include "world.h"

class Game
{
private:
  World world;
  Player player;
  Enemy enemy;

public:
  Game(AssetLoader &);
  ~Game();

  void Update(float);
  void Draw();
};

#endif