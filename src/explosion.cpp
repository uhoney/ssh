#include "explosion.h"
#include "algorithm"
#include "raylib.h"

Explosion::Explosion(Vector2 position) : position(position) {};

Explosion::~Explosion() {};

void Explosion::Update(float deltatime)
{
  // FIXME: Explosion should grow within duration
  time_elapsed += deltatime;
  float t_normalize = std::min(time_elapsed / total_duration, 1.0f);

  // NOTE: ease out curve
  float t_curve = 1.0f - (1.0f - t_normalize) * (1.0f - t_normalize);

  radius = max_radius * t_curve;

  if (time_elapsed >= total_duration)
  {
    SetDestroy();
  }
};

void Explosion::Draw()
{
  // FIXME: Temp testing..
  DrawCircleGradient(position, radius, RED, BLANK);
};

void Explosion::SetDestroy() { destroy = true; };

bool Explosion::GetDestroy() const { return destroy; };

Vector2 Explosion::GetPosition() const { return position; };

// DEBUG: Just testing...
float Explosion::GetRadius() const { return radius; };