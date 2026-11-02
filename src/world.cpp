#include "world.h"
#include "raylib.h"

World::World(const Texture2D &background) : background{&background} {};

World::~World() {};

void World::DrawBackground() const
{
  DrawTexture(*background, 0, 0, WHITE);
  // TODO: add kelp here for testing
}

void World::DrawForeground() const
{
  // TODO: Add more kelp to test foreground
}