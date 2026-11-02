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

  // Initialize game objects
  World world;
  Enemy enemy;
  Player player;

  while (!WindowShouldClose())
  {
    // Update
    //----------------------------------------------------------------------------------
    player.Update(GetFrameTime());

    // Draw
    //----------------------------------------------------------------------------------
    BeginDrawing();

    ClearBackground(RAYWHITE);
    world.Draw();
    player.Draw();
    enemy.Draw();

    // ----------------------------------------------------------------------------------
    EndDrawing();
  }

  world.UnloadResources();
  player.UnloadResources();
  enemy.UnloadResources();
  CloseWindow();

  return 0;
}