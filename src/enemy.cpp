#include "enemy.h"
#include "raylib.h"

Enemy::Enemy(const Texture2D &texture,
             Vector2 position,
             int heading,
             float speed)
    : texture(&texture), position(position), heading(heading), speed(speed) {};

Enemy::~Enemy() { TraceLog(LOG_DEBUG, "sub destroyed.."); };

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

  if (OutOfScreen())
  {
    Destroy();
  }
};

void Enemy::Draw() const
{

  // mirror if heading 1 (default texture left == 0)
  float direction =
      heading == 0 ? (float)texture->width : -(float)texture->width;

  DrawTexturePro(
      *texture,
      {0, 0, direction, (float)texture->height},
      {position.x, position.y, (float)texture->width, (float)texture->height},
      {(float)texture->width / 2, (float)texture->height},
      0.0f,
      WHITE);
};

Vector2 Enemy::GetPosition() { return position; };

int Enemy::GetHeading() { return heading; }

bool Enemy::OutOfScreen()
{
  return (heading == 0 && position.x <= MIN_OFFSCREEN) ||
         (heading == 1 && position.x >= MAX_OFFSCREEN);
}

void Enemy::Destroy() { destroy = true; }

bool Enemy::GetDestroyStatus() { return destroy; }