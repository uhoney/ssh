#include "world.h"
#include "raylib.h"

World::World(const Texture2D &background, const Texture2D &kelp)
    : background{&background}, kelp(&kelp) {};

World::~World() {};

void World::DrawBackground() const
{
  // Static background
  DrawTexture(*background, 0, 0, WHITE);

  // Background kelps
  DrawKelp(50, 530, 0.1f, false);
  DrawKelp(100, 530, 0.3f, true);
  DrawKelp(492, 562, 0.5, false);
}

void World::DrawForeground() const { DrawKelp(500, 570, 0.5, true); }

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