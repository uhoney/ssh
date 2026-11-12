#include "game.h"
#include "enemyspawner.h"

// initialize world, player, enemy directly
Game::Game(AssetLoader &assets)
    : world(assets.sky, assets.underwater, assets.kelp), player(assets.player),
      enemyspawner(assets.enemy), screenbuffer{LoadRenderTexture(300, 300)},
      enemy_texture(assets.enemy) {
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

void Game::Update(float deltatime)
{
  // NOTE: shader testing
  //  waterTime += deltatime;
  //  SetShaderValue(watershader, waterTimeLoc, &waterTime,
  //  SHADER_UNIFORM_FLOAT);
  enemyspawner.SpawnEnemies(enemy_texture);

  enemyspawner.UpdateEnemies(deltatime);

  // TODO: If enemies -> update movement

  // TODO: IF barrels -> update movement and check collision

  player.Update(deltatime);
};

void Game::Draw()
{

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
  // TODO: enemies
  enemyspawner.DrawEnemies();
  world.DrawForeground();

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