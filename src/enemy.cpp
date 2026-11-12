#include "enemy.h"

Enemy::Enemy(const Texture2D &texture,
             Vector2 position,
             int heading,
             float speed)
    : texture(&texture), position(position), heading(heading), speed(speed) {};

Enemy::~Enemy() {};

void Enemy::Update(float deltatime)
{
  if (heading == 0)
  {
    position.x -= speed * deltatime;
  }
  else
  {
    position.x += speed * deltatime;
  }
};

void Enemy::Draw() const
{
  DrawTexture(*texture, position.x, position.y, WHITE);
}