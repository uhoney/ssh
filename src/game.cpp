#include "game.h"
#include "barrelmanager.h"
#include "enemymanager.h"
#include "raylib.h"

// initialize world, player, enemy directly
Game::Game(AssetLoader &assets)
    : world(assets.sky, assets.underwater, assets.kelp), player(assets.player),
      enemymanager(assets.enemy), screenbuffer{LoadRenderTexture(300, 300)},
      barrelmanager(assets.barrel) {};

Game::~Game() {};

void Game::Update(float deltatime)
{
  player.Update(deltatime, barrelmanager);
  enemymanager.SpawnEnemies();
  enemymanager.Update(deltatime);
  barrelmanager.Update(deltatime, explosionmanager);
  explosionmanager.Update(deltatime);
  CheckCollisions(barrelmanager.GetBarrels(), enemymanager.GetEnemies());
};

void Game::Draw()
{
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

// NOTE: for debugging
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

void Game::CheckCollisions(std::vector<Barrel> &barrels,
                           std::vector<Enemy> &enemies)
{

  for (Barrel &barrel : barrels)
  {
    if (barrel.GetDestroy())
    {
      continue;
    }
    for (Enemy &enemy : enemies)
    {
      if (CheckCollisionRecs(barrel.GetHitbox(), enemy.GetHitbox()))
      {
        TraceLog(LOG_DEBUG, "COLLISION!");
        barrel.SetDestroy();
        enemy.SetDestroy();
        destroyed_enemies++;

        break;
      }
    }
  }
};

int Game::GetDestroyedEnemies() { return destroyed_enemies; };