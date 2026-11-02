#ifndef WORLD_H
#define WORLD_H
#include "raylib.h"

class World
{
private:
  Texture2D background{};

public:
  World();
  ~World();

  void Draw();            // Draw the world
  void UnloadResources(); // Unload all sprites and resources
};

#endif