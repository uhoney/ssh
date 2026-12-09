#include "assetloader.h"
#include "game.h"
#include "raylib.h"

int main(void)
{
  const int screenWidth = 600;
  const int screenHeight = 600;
  InitWindow(screenWidth, screenHeight, "Stupid submarine hunt");
  SetTraceLogLevel(LOG_DEBUG); // Raylib logs
  // SetExitKey(KEY_NULL);        // Disable default exit key (ESC)
  SetTargetFPS(30);

  int return_flag{0};

  {
    // Load sprites and sounds, quit if something goes wrong
    AssetLoader assets{};
    if (!assets.LoadTextures())
    {
      return_flag = -1;
    }

    else
    {
      Game game(assets);

      while (!WindowShouldClose() && return_flag != -1)
      {
        game.Start(GetFrameTime());
      }
    }
  }

  CloseWindow();

  return return_flag;
}