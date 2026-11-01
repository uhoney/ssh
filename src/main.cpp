#include "raylib.h"

int main(void)
{
    const int screenWidth = 800;
    const int screenHeight = 800;
    InitWindow(screenWidth, screenHeight, "stupid sub hunt");
    SetTraceLogLevel(LOG_DEBUG); // Raylib logs
    SetExitKey(KEY_NULL); // Disable default exit key (ESC)
    SetTargetFPS(30);

    // TODO: Check if all sprites are loaded and valid

    // TODO: When checks are ok, start initializing everything else

    // FIXME: testing todotree
    
    // BUG: testing todotree

    enum class GameState { MENU, SETTINGS, PLAYING, GAMEOVER };
    GameState currentState = GameState::MENU;


    while (!WindowShouldClose())
    {
        // Update
        //----------------------------------------------------------------------------------


        // Draw
        //----------------------------------------------------------------------------------
        BeginDrawing();

            ClearBackground(RAYWHITE);


        EndDrawing();
        //----------------------------------------------------------------------------------
    }

    CloseWindow();

    return 0;
}