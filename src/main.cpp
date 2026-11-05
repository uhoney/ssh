#include "assetloader.h"
#include "game.h"
#include "raylib.h"

int main(void)
{
  const int screenWidth = 600;
  const int screenHeight = 600;
  InitWindow(screenWidth, screenHeight, "Stupid submarine hunt");
  SetTraceLogLevel(LOG_DEBUG); // Raylib logs
  SetExitKey(KEY_NULL);        // Disable default exit key (ESC)
  SetTargetFPS(30);

  // Load sprites and sounds, quit if something goes wrong
  // FIXME: Textures missing. make the art
  // AssetLoader assets{};
  // if (!assets.LoadTextures())
  // {
  //   CloseWindow();
  //   return -1;
  // }

  Game game(assets);

  while (!WindowShouldClose())
  {
    game.Update(GetFrameTime());

    BeginDrawing();
    ClearBackground(RAYWHITE);
    game.Draw();

    EndDrawing();
  }

  assets.FreeTextures();

  CloseWindow();

  return 0;
}