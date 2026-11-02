#include "player.h"
#include "raylib.h"
#include <stdexcept>

Player::Player() : texture{LoadTexture("res\\destroyer.png")}
{
  if (!IsTextureValid(texture))
  {
    throw std::runtime_error("Failed to load player texture");
  }
};

Player::~Player() {};

void Player::Draw() { DrawTexture(texture, 300, 45, WHITE); };

void Player::UnloadResources()
{
  if (texture.id != 0)
  {
    UnloadTexture(texture);
    // This is correct. This does a value initialization of the struct, which
    // sets all members to zero what ever the type is.
    texture = {};
    TraceLog(LOG_INFO, "Unloaded player resources");
  }
};