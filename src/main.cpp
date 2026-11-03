#include "assetloader.h"
#include "enemy.h"
#include "player.h"
#include "raylib.h"
#include "world.h"

int main(void)
{
  const int screenWidth = 600;
  const int screenHeight = 600;
  InitWindow(screenWidth, screenHeight, "Stupid submarine hunt");
  SetTraceLogLevel(LOG_DEBUG); // Raylib logs
  SetExitKey(KEY_NULL);        // Disable default exit key (ESC)
  SetTargetFPS(30);

  AssetLoader assetloader;
  if (!assetloader.LoadTextures())
  {
    CloseWindow();
    return -1;
  }

  // Initialize world and game objects
  World world(assetloader.background, assetloader.kelp);

  Player player(assetloader.player);

  Enemy enemy(assetloader.enemy);

  while (!WindowShouldClose())
  {
    // Update
    //----------------------------------------------------------------------------------
    player.Update(GetFrameTime());

    // Draw
    //----------------------------------------------------------------------------------
    BeginDrawing();

    ClearBackground(RAYWHITE);
    world.DrawBackground();
    player.Draw();

    enemy.Draw();
    world.DrawForeground();

    // ----------------------------------------------------------------------------------
    EndDrawing();
  }

  // NOTE: unload textures and other resources
  assetloader.FreeTextures();

  CloseWindow();

  return 0;
}