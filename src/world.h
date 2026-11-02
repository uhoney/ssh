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

  // Draw background (and other 'world' elements)
  void Draw();

  // Unload sprites "safely"
  void UnloadResources();
};

#endif