#include "world.h"
#include "raylib.h"

World::World(const Texture2D &background, const Texture2D &kelp)
    : background{&background}, kelp(&kelp) {};

World::~World() {};

void World::DrawBackground() const
{
  DrawTexture(*background, 0, 0, WHITE);
  // TODO: add kelp here for testing
  float kelp_scale = 0.1f;
  DrawTexturePro(*kelp, {0, 0, (float)kelp->width, (float)kelp->height},
                 {50, 530, kelp->width * kelp_scale, kelp->height * kelp_scale},
                 {0, kelp->height * kelp_scale}, 0.0f, WHITE);

  // Its not that bad..
  // source rectangle (x,y,width,height) -> negative width = mirror horizontally
  // destination rect (x,y,width,height)
  // origin drawpoint (x,y) -> draw from bottom left
  // rotation
  DrawTexturePro(
      *kelp, {0, 0, (float)kelp->width * -1, (float)kelp->height},
      {87, 545, kelp->width * kelp_scale * 2, kelp->height * kelp_scale * 2},
      {0, kelp->height * kelp_scale * 2}, 0.0f, WHITE);
}

void World::DrawForeground() const
{
  // TODO: Add more kelp to test foreground
  float kelp_scale = 0.3f;
  DrawTexturePro(
      *kelp, {0, 0, (float)kelp->width, (float)kelp->height},
      {500, 570, kelp->width * kelp_scale, kelp->height * kelp_scale},
      {0, kelp->height * kelp_scale}, 0.0f, WHITE);
}