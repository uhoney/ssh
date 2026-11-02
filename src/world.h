#ifndef WORLD_H
#define WORLD_H
#include "raylib.h"

class World
{
private:
  const Texture2D *background;
  const Texture2D *kelp;

public:
  World(const Texture2D &, const Texture2D &);
  ~World();

  void DrawBackground() const;
  void DrawForeground() const;
};

#endif