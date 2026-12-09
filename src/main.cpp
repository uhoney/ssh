#include "assetloader.h"
#include "game.h"
#include "raylib.h"
#include <cstddef>

int main(void)
{
  const int screenWidth = 600;
  const int screenHeight = 600;
  InitWindow(screenWidth, screenHeight, "Stupid submarine hunt");
  SetTraceLogLevel(LOG_DEBUG); // Raylib logs
  // SetExitKey(KEY_NULL);        // Disable default exit key (ESC)
  SetTargetFPS(30);

  Font font = LoadFontEx("/font/PressStart2P.ttf", 16, NULL, 224);
  SetTextureFilter(font.texture, TEXTURE_FILTER_BILINEAR);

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

      while (!WindowShouldClose())
      {
        game.Start(GetFrameTime());
      }
    }
  }

  CloseWindow();

  return return_flag;
}