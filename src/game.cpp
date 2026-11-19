#include "game.h"
#include "barrelmanager.h"
#include "enemyspawner.h"
#include "raylib.h"

// initialize world, player, enemy directly
Game::Game(AssetLoader &assets)
    : world(assets.sky, assets.underwater, assets.kelp), player(assets.player),
      enemyspawner(assets.enemy), screenbuffer{LoadRenderTexture(300, 300)},
      barrelmanager(assets.barrel)
{

  enemies.reserve(5);
  // NOTE: shader initializers
  //  watershader = LoadShader(nullptr, "shaders/water.fs");
  //  waterTimeLoc = GetShaderLocation(watershader, "time");
  //  SetTextureFilter(screenbuffer.texture, TEXTURE_FILTER_POINT);
};

Game::~Game() {
  // NOTE: shader destructor
  //  if (IsShaderValid(watershader))
  //  {
  //    UnloadShader(watershader);
  //  }
};

void Game::UpdateEnemies(float deltatime)
{
  if (!enemies.empty())
  {
    for (Enemy &enemy : enemies)
    {
      enemy.Update(deltatime);
    }
  }
};

void Game::DestroyEnemies()
{
  if (!enemies.empty())
  {
    // NOTE: there is no iterator increment in the for statement
    for (auto enemy = enemies.begin(); enemy != enemies.end();)
    {
      if (enemy->GetDestroyStatus())
      {
        enemy = enemies.erase(enemy);
        destroyed_enemies++;
      }
      // NOTE: erase returns next iterator automatically
      //  if nothing gets deleted, iterator HAS to be incremented to next. else
      //  forever loop
      else
      {
        enemy++;
      }
    }
  }
};

void Game::DrawEnemies()
{
  if (!enemies.empty())
  {
    for (const Enemy &enemy : enemies)
    {
      enemy.Draw();
    }
  }
};

void Game::Update(float deltatime)
{
  // NOTE: shader testing
  //  waterTime += deltatime;
  //  SetShaderValue(watershader, waterTimeLoc, &waterTime,
  //  SHADER_UNIFORM_FLOAT);

  enemyspawner.SpawnEnemies(enemies);
  UpdateEnemies(deltatime);
  DestroyEnemies();
  player.Update(deltatime, barrelmanager);
  barrelmanager.Update(deltatime);
};

void Game::Draw()
{
  // NOTE: draw to 300x300 buffer in texturemode
  BeginTextureMode(screenbuffer);
  ClearBackground(WHITE);

  // NOTE: shader draw
  //  BeginShaderMode(watershader);
  //  world.DrawBackground();
  //  enemy.Draw();
  //  world.DrawForeground();
  //  EndShaderMode();

  world.DrawBackground();
  world.DrawSky();
  player.Draw();
  barrelmanager.DrawBarrels();
  DrawEnemies();
  world.DrawForeground();

  DrawNumberOfEnemies(); // NOTE: debug

  EndTextureMode();

  // NOTE: finally draw 300x300 texture as 600x600 (window size)
  BeginDrawing();
  ClearBackground(WHITE);
  DrawTexturePro(screenbuffer.texture,
                 {0, 0, 300, -300},
                 {0, 0, 600, 600},
                 {0, 0},
                 0.0f,
                 WHITE);
  EndDrawing();
};

int Game::GetNumberOfEnemies() { return enemies.size(); };

// NOTE: for debugging
void Game::DrawNumberOfEnemies()
{
  DrawText(TextFormat("enemies: %d", GetNumberOfEnemies()), 6, 6, 14, BLACK);
  DrawText(TextFormat("destroyed: %d", destroyed_enemies), 6, 18, 14, BLACK);
};