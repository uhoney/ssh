#include "game.h"
#include "enemy.h"
#include "player.h"
#include "raylib.h"

// initialize world, player, enemy directly
Game::Game(AssetLoader &assets)
    : world(assets.sky, assets.underwater, assets.kelp), player(assets.player),
      enemy(assets.enemy), screenbuffer{LoadRenderTexture(300, 300)},
      watershader(LoadShader(nullptr, "shaders/water.fs")),
      waterTimeLoc(GetShaderLocation(watershader, "time"))
{
  SetTextureFilter(screenbuffer.texture, TEXTURE_FILTER_POINT);
};

Game::~Game()
{
  if (IsShaderValid(watershader))
  {
    UnloadShader(watershader);
  }
};

void Game::Update(float deltatime)
{

  waterTime += deltatime;

  SetShaderValue(watershader, waterTimeLoc, &waterTime, SHADER_UNIFORM_FLOAT);

  player.Update(deltatime);
};

void Game::Draw()
{

  BeginTextureMode(screenbuffer);
  ClearBackground(WHITE);

  BeginShaderMode(watershader);
  world.DrawBackground();
  enemy.Draw();
  world.DrawForeground();
  EndShaderMode();

  world.DrawSky();
  player.Draw();
  EndTextureMode();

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