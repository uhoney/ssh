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
  barrelmanager.Update(deltatime);
  explosionmanager.Update(deltatime);
  CheckCollisions(explosionmanager.GetExplosions(), enemymanager.GetEnemies());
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

void Game::CheckCollisions(std::vector<Explosion> &explosions,
                           std::vector<Enemy> &enemies)
{

  for (Explosion &explosion : explosions)
  {
    for (Enemy &enemy : enemies)
    {
      // DEBUG: Its probably not going to work like this..
      //  Theres hardly any simultaneous explosions, unless timed perfectly
      //  bomb drop cooldown and depth timer make it possible but unlikely
      //  Also this way bombs can just slide through enemies if depth timer
      //  maxed CheckCollisionCircleRec(explosion.GetPosition(),
      //                          explosion.GetRadius(),
      //                          enemy.GetHitbox());
    }
  }
  // for (Barrel &barrel : barrels)
  // {
  //   if (barrel.GetDestroy())
  //   {
  //     continue;
  //   }
  //   for (Enemy &enemy : enemies)
  //   {
  //     if (CheckCollisionRecs(barrel.GetHitbox(), enemy.GetHitbox()))
  //     {
  //       TraceLog(LOG_DEBUG, "COLLISION!");
  //       barrel.SetDestroy();
  //       enemy.SetDestroy();
  //       destroyed_enemies++;

  //       break;
  //     }
  //   }
  // }
};

int Game::GetDestroyedEnemies() { return destroyed_enemies; };