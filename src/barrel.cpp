#include "barrel.h"
#include "debug.h"
#include "raylib.h"

Barrel::Barrel(const Texture2D &texture, Vector2 position)
    : texture(&texture), position(position) {};

Barrel::~Barrel() { TraceLog(LOG_DEBUG, "barrel destroyed"); };

void Barrel::Update(float deltatime) { position.y += speed * deltatime; };

void Barrel::Draw() const
{
  DrawTexture(*texture, position.x, position.y, WHITE);

  if (DEBUG_HITBOXES)
  {
    DrawRectangleLinesEx(GetHitbox(), 1, RED);
  }
};

Rectangle Barrel::GetHitbox() const
{
  return {position.x,
          position.y,
          (float)texture->width,
          (float)texture->height};
};

void Barrel::Destroy() { destroy = true; }

bool Barrel::GetDestroyStatus() { return destroy; }