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

  World world;

  while (!WindowShouldClose())
  {
    // Update
    //----------------------------------------------------------------------------------

    // Draw
    //----------------------------------------------------------------------------------
    BeginDrawing();

    ClearBackground(RAYWHITE);
    world.Draw();

    // ----------------------------------------------------------------------------------
    EndDrawing();
  }

  world.UnloadResources();
  CloseWindow();

  return 0;
}