#include "player.h"
#include "barrelmanager.h"
#include "raylib.h"

Player::Player(const Texture2D &player_texture)
    : player_texture(player_texture) {};

Player::~Player() {};

void Player::Update(float deltatime, BarrelManager &barrelmanager)
{
  if (IsKeyDown(KEY_LEFT) && position.x >= 50)
  {
    position.x -= 50.0f * deltatime;
  }
  if (IsKeyDown(KEY_RIGHT) && position.x <= 250)
  {
    position.x += 50.0f * deltatime;
  }

  if (IsKeyReleased(KEY_ONE))
  {
    barrelmanager.TryDropBarrel(
        {position.x - (float)player_texture.width / 2, position.y});
  }

  if (IsKeyReleased(KEY_THREE))
  {
    barrelmanager.TryDropBarrel(
        {position.x + (float)player_texture.width / 2, position.y});
  }
};

void Player::Draw() const
{
  DrawTexturePro(
      player_texture,
      {0, 0, (float)player_texture.width, (float)player_texture.height},
      {position.x,
       position.y,
       (float)player_texture.width,
       (float)player_texture.height},
      {(float)player_texture.width / 2, (float)player_texture.height},
      0.0f,
      WHITE);
};
