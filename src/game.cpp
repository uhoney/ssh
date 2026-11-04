#include "game.h"
#include "enemy.h"
#include "player.h"

// initialize world, player, enemy directly
Game::Game(AssetLoader &assets)
    : world(assets.background, assets.kelp), player(assets.player),
      enemy(assets.enemy) {};

Game::~Game() {};

void Game::Update(float deltatime) { player.Update(deltatime); };

void Game::Draw()
{
  world.DrawBackground();
  player.Draw();
  enemy.Draw();
  world.DrawForeground();
};