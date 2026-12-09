#include "barrel.h"
#include "debug.h"
#include "raylib.h"

Barrel::Barrel(const Texture2D &texture, Vector2 position, float depth_timer)
    : texture(&texture), position(position), depth_timer(depth_timer) {};

Barrel::~Barrel() { TraceLog(LOG_DEBUG, "barrel destroyed"); };

void Barrel::Update(float deltatime)
{
  position.y += speed * deltatime;
  depth_timer -= deltatime;

  // if (OutOfBounds() || depth_timer <= 0.0f)
  // {
  //   SetDestroy();
  // }

  if (depth_timer <= 0.0f)
  {
    SetDestroy();
  }
};

void Barrel::Draw() const
{
  DrawTexturePro(
      *texture,
      {0, 0, (float)texture->width, (float)texture->height},
      {position.x, position.y, (float)texture->width, (float)texture->height},
      {(float)texture->width / 2, (float)texture->height},
      0.0f,
      WHITE);

  if (DEBUG_HITBOXES)
  {
    DrawRectangleLinesEx(GetHitbox(), 1, RED);
  }
};

Rectangle Barrel::GetHitbox() const
{
  return {position.x - (float)texture->width / 2,
          position.y - (float)texture->height,
          (float)texture->width,
          (float)texture->height};
};

bool Barrel::OutOfBounds() { return (position.y > MAX_OFFSCREEN); };

bool Barrel::GetDestroy() const { return destroy; };

void Barrel::SetDestroy() { destroy = true; };

Vector2 Barrel::GetPosition() { return position; };

float Barrel::GetDepthTimer() const { return depth_timer; };