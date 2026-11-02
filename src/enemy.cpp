#include "enemy.h"
#include "raylib.h"
#include <cstdlib>
#include <stdexcept>

Enemy::Enemy() : texture{LoadTexture("res\\submarine.png")}
{
  if (!IsTextureValid(texture))
  {
    throw std::runtime_error("Failed to load enemy texture");
  }

  heading = 1;
  position = {200.0f, 200.0f};
};

Enemy::~Enemy() {}

void Enemy::UnloadResources()
{
  if (texture.id != 0)
  {
    UnloadTexture(texture);
    // This is correct. This does a value initialization of the struct, which
    // sets all members to zero what ever the type is.
    texture = {};
    TraceLog(LOG_INFO, "Unloaded enemy resources");
  }
};