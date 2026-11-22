#include "enemy.h"
#include "debug.h"
#include "raylib.h"

Enemy::Enemy(const Texture2D &texture,
             Vector2 position,
             int heading,
             float speed)
    : texture(&texture), position(position), heading(heading), speed(speed) {};

Enemy::~Enemy() { TraceLog(LOG_DEBUG, "sub destroyed"); };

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

  if (OutOfBounds())
  {
    SetDestroy();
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

  if (DEBUG_HITBOXES)
  {
    DrawRectangleLinesEx(GetHitbox(), 1, RED);
  }
};

Vector2 Enemy::GetPosition() { return position; };

int Enemy::GetHeading() { return heading; }

bool Enemy::OutOfBounds()
{
  return (heading == 0 && position.x <= MIN_OFFSCREEN) ||
         (heading == 1 && position.x >= MAX_OFFSCREEN);
}

void Enemy::SetDestroy() { destroy = true; }

bool Enemy::GetDestroy() { return destroy; }

Rectangle Enemy::GetHitbox() const
{
  // FIXME: testing
  return {position.x - (float)texture->width / 2,
          position.y - (float)texture->height + 7,
          (float)texture->width,
          (float)texture->height - 7};
};