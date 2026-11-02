#include "player.h"
#include "raylib.h"

Player::Player(const Texture2D &player)
    : texture{&player}, position{110.0f, 45.0f} {};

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

void Player::Draw() const
{
  DrawTexture(*texture, position.x, position.y, WHITE);
};