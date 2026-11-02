#include "world.h"
#include "raylib.h"
#include <stdexcept>

// Kinda like brace initialization, initializes directly without first assigning
// garbage values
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
  if (background.id != 0)
  {
    UnloadTexture(background);
    background = {};
    TraceLog(LOG_DEBUG, "Unloaded world resources");
  }
}