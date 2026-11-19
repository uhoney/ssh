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
    barrelmanager.TryDropBarrel(position);
  }
};

void Player::Draw() const
{

  float width = player_texture.width;
  float height = player_texture.height;

  DrawTexturePro(player_texture,
                 {0, 0, width, height},
                 {position.x, position.y, width, height},
                 {(float)width / 2, height},
                 0.0f,
                 WHITE);
};
