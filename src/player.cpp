#include "player.h"
#include "raylib.h"
#include <stdexcept>

Player::Player()
    : texture{LoadTexture("res\\destroyer.png")},
      position{Vector2{110.0f, 45.0f}}
{
  if (!IsTextureValid(texture))
  {
    throw std::runtime_error("Failed to load player texture");
  }
};

Player::~Player() {};

void Player::Update(float deltaTime)
{
  if (IsKeyDown(KEY_LEFT))
  {
    position.x -= 50.0f * deltaTime;
  }
  if (IsKeyDown(KEY_RIGHT))
  {
    position.x += 50.0f * deltaTime;
  }
};

void Player::Draw() { DrawTexture(texture, position.x, position.y, WHITE); };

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