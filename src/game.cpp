#include "game.h"
#include "enemyspawner.h"
#include "raylib.h"

// initialize world, player, enemy directly
Game::Game(AssetLoader &assets)
    : world(assets.sky, assets.underwater, assets.kelp), player(assets.player),
      enemyspawner(assets.enemy), screenbuffer{LoadRenderTexture(300, 300)}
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

    for (auto enemy = enemies.begin(); enemy != enemies.end();)
    {
      if (enemy->GetHeading() == 0 && enemy->GetPosition().x <= -100)
      {
        enemy = enemies.erase(enemy);
        destroyed_enemies++;
      }
      else if (enemy->GetHeading() == 1 && enemy->GetPosition().x >= 400)
      {
        enemy = enemies.erase(enemy);
        destroyed_enemies++;
      }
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

  player.Update(deltatime);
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
  DrawEnemies();
  world.DrawForeground();

  DrawNumberOfEnemies();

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
  // TODO: draw number of enemies
  DrawText(TextFormat("enemies: %d", GetNumberOfEnemies()), 6, 6, 14, BLACK);
  DrawText(TextFormat("destroyed: %d", destroyed_enemies), 6, 18, 14, BLACK);
};