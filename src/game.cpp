#include "game.h"
#include "barrelmanager.h"
#include "enemymanager.h"
#include "raylib.h"

// initialize world, player, enemy directly
Game::Game(AssetLoader &assets)
    : world(assets.sky, assets.underwater, assets.kelp), player(assets.player),
      enemymanager(assets.enemy), screenbuffer{LoadRenderTexture(300, 300)},
      barrelmanager(assets.barrel) {};

Game::~Game() { UnloadRenderTexture(screenbuffer); };

void Game::Start(float deltatime)
{
  switch (game_state)
  {
  case GameState::MENU:
    DrawMenuScreen();
    break;
  case GameState::PLAY:
    Update(deltatime);
    Draw();
    break;
  case GameState::GAME_OVER:
    game_over_counter += deltatime;
    ResetEverything();
    DrawGameOverScreen();
    break;
  }
};

void Game::Update(float deltatime)
{
  UpdatePlayer(deltatime);
  UpdateManagers(deltatime);

  CheckCollisions(explosionmanager.GetExplosions(), enemymanager.GetEnemies());
};

void Game::Draw()
{
  BeginDrawing();
  // NOTE: draw to 300x300 buffer in texturemode
  BeginTextureMode(screenbuffer);
  ClearBackground(WHITE);

  world.DrawBackground();
  world.DrawSky();
  player.Draw();
  enemymanager.DrawEnemies();
  barrelmanager.DrawBarrels();
  explosionmanager.DrawExplosions();
  world.DrawForeground();
  DrawNumberOfEnemies();

  EndTextureMode();

  // NOTE: finally draw 300x300 texture as 600x600 (window size)
  ClearBackground(WHITE);
  DrawTexturePro(screenbuffer.texture,
                 {0, 0, 300, -300},
                 {0, 0, 600, 600},
                 {0, 0},
                 0.0f,
                 WHITE);
  EndDrawing();
};

void Game::DrawNumberOfEnemies()
{
  DrawText(TextFormat("enemies: %d", enemymanager.GetEnemies().size()),
           6,
           6,
           14,
           BLACK);
  DrawText(TextFormat("destroyed: %d", GetDestroyedEnemies()),
           6,
           18,
           14,
           BLACK);
};

void Game::CheckCollisions(std::vector<Explosion> &explosions,
                           std::vector<Enemy> &enemies)
{
  for (Explosion &explosion : explosions)
  {
    for (Enemy &enemy : enemies)
    {
      if (CheckCollisionCircleRec(explosion.GetPosition(),
                                  explosion.GetRadius(),
                                  enemy.GetHitbox()))
      {
        enemy.SetDestroy();
        destroyed_enemies++;
      }
    }
    if (CheckCollisionCircleRec(explosion.GetPosition(),
                                explosion.GetRadius(),
                                player.GetHitBox()))
    {
      game_state = GameState::GAME_OVER;
    }
  }
};

int Game::GetDestroyedEnemies() { return destroyed_enemies; };

void Game::UpdatePlayer(float deltatime)
{
  player.Update(deltatime);

  if (player.CanDropBarrel())
  {
    barrelmanager.AddBarrel(player.GetBarrelDropPosition(),
                            player.GetDepthTimer());
    player.ResetDropBarrels();
    player.ResetDepthTimer();
  }
};

void Game::UpdateManagers(float deltatime)
{
  enemymanager.SpawnEnemies();
  enemymanager.Update(deltatime);
  barrelmanager.Update(deltatime);

  for (Vector2 &vector2 : barrelmanager.GetExplodingBarrels())
  {
    explosionmanager.AddExplosion(vector2);
  }

  barrelmanager.ResetExplodingBarrels();
  barrelmanager.HandleBarrelRemoval();
  explosionmanager.Update(deltatime);
};

void Game::DrawGameOverScreen()
{
  BeginDrawing();
  // NOTE: draw to 300x300 buffer in texturemode
  BeginTextureMode(screenbuffer);
  ClearBackground(WHITE);

  world.DrawBackground();
  world.DrawSky();
  world.DrawForeground();

  // TODO: Use images for text. WAAAAAY easier.

  EndTextureMode();

  // NOTE: finally draw 300x300 texture as 600x600 (window size)
  ClearBackground(WHITE);
  DrawTexturePro(screenbuffer.texture,
                 {0, 0, 300, -300},
                 {0, 0, 600, 600},
                 {0, 0},
                 0.0f,
                 WHITE);
  EndDrawing();

  if (game_over_counter >= 3.0f)
  {
    game_state = GameState::MENU;
  }
};

void Game::ResetEverything()
{
  destroyed_enemies = 0;
  barrelmanager.ResetEverything();
  enemymanager.ResetEverything();
  explosionmanager.ResetEverything();
};

void Game::DrawMenuScreen()
{
  BeginDrawing();
  // NOTE: draw to 300x300 buffer in texturemode
  BeginTextureMode(screenbuffer);
  ClearBackground(WHITE);

  world.DrawBackground();
  world.DrawSky();
  world.DrawForeground();

  // TODO: Better to use images. Aligning text is a nightmare. Don't do it.
  DrawText(TextFormat("Demo for exploring and learning raylib"),
           20,
           20,
           14,
           BLACK);
  DrawText(TextFormat("Move: left/right"), 20, 40, 12, WHITE);
  DrawText(TextFormat("Drop barrel: 1/3"), 20, 60, 12, WHITE);
  DrawText(TextFormat("Hold 1/3 for longer prime"), 20, 80, 12, WHITE);

  EndTextureMode();

  // NOTE: finally draw 300x300 texture as 600x600 (window size)
  ClearBackground(WHITE);
  DrawTexturePro(screenbuffer.texture,
                 {0, 0, 300, -300},
                 {0, 0, 600, 600},
                 {0, 0},
                 0.0f,
                 WHITE);
  EndDrawing();

  if (IsKeyReleased(KEY_ENTER))
  {
    game_state = GameState::PLAY;
  }
};