#ifndef WORLD_H
#define WORLD_H
#include "raylib.h"

class World
{
private:
  const Texture2D *background;

public:
  World(const Texture2D &);
  ~World();

  void DrawBackground() const;
  void DrawForeground() const;
};

#endif