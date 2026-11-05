#ifndef WORLD_H
#define WORLD_H
#include "raylib.h"

class World
{
private:
  const Texture2D *background;
  const Texture2D *kelp;

  /* Helper function for drawing kelps  */
  void DrawKelp(float pos_x, float pos_y, float scale, bool mirror) const;

public:
  World(const Texture2D &backgroud, const Texture2D &kelp);
  ~World();

  void DrawBackground() const;
  void DrawForeground() const;
};

#endif