#include "world.h"
#include "raylib.h"

World::World(const Texture2D &sky,
             const Texture2D &underwater,
             const Texture2D &kelp)
    : sky{&sky}, underwater{&underwater}, kelp(&kelp) {};

World::~World() {};

void World::DrawSky() const { DrawTexture(*sky, 0, 0, WHITE); };

void World::DrawBackground() const
{
  DrawTexture(*underwater, 0, 45, WHITE);

  // Background kelps
  DrawKelp(25, 280, 0.7f, false);
  DrawKelp(60, 280, 0.5f, true);
  DrawKelp(270, 280, 0.7f, false);
};

void World::DrawForeground() const { DrawKelp(280, 290, 1.0f, true); }

void World::DrawKelp(float pos_x, float pos_y, float scale, bool mirror) const
{
  float width = kelp->width * scale;
  float height = kelp->height * scale;
  // if negative, mirror sprite
  float direction = mirror ? -(float)kelp->width : (float)kelp->width;

  DrawTexturePro(*kelp,
                 {0, 0, direction, (float)kelp->height},
                 {pos_x, pos_y, width, height},
                 {0, height},
                 0.0f,
                 WHITE);
};