#ifndef GAME_H
#define GAME_H
#include "assetloader.h"
#include "enemy.h"
#include "player.h"
// #include "raylib.h"
#include "raylib.h"
#include "world.h"

class Game
{
private:
  World world;
  Player player;
  Enemy enemy;
  RenderTexture2D screenbuffer;
  Shader watershader;
  int waterTimeLoc;
  float waterTime{0.0f};

public:
  Game(AssetLoader &);
  ~Game();

  void Update(float deltatime);
  void Draw();
};

#endif