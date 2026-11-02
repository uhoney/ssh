#include "world.h"
#include "raylib.h"
#include <stdexcept>

World::World() : background{LoadTexture("res\\background.png")}
{
  if (!IsTextureValid(background))
  {
    throw std::runtime_error("Failed to load background texture");
  }
};

World::~World() {};

void World::Draw() { DrawTexture(background, 0, 0, WHITE); }

void World::UnloadResources()
{
  UnloadTexture(background);
  TraceLog(LOG_DEBUG, "Unloaded world resources");
}