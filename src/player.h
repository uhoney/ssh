#ifndef PLAYER_H
#define PLAYER_H
#include "raylib.h"

class Player
{
private:
  const Texture2D &player_texture;
  Vector2 position{150, 45};
  Vector2 barrel_drop_pos{};
  static constexpr float MIN_DEPTH_TIMER = 1.5f;
  static constexpr float MAX_DEPTH_TIMER = 12.0f;
  bool depthtimer_started{false};
  float depth_timer{MIN_DEPTH_TIMER};
  float barrel_cooldown{0.0f};
  bool barrel_drop_allowed{true};
  bool drop_requested{false};
  const float BARREL_DROP_COOLDOWN{3.0f};

  void UpdateBarrelCooldown(float deltatime);
  void HandleDropBarrel(Vector2 barrel_drop_position, float new_depth_timer);
  void SetDepthTimer(float new_depth_timer);
  void DrawDropIndicator() const;
  void DrawDepthTimerIndicator() const;

public:
  Player(const Texture2D &);
  ~Player();

  void Update(float deltatime);
  void Draw() const;

  bool CanDropBarrel();
  Vector2 GetBarrelDropPosition();
  void ResetDropBarrels();
  float GetDepthTimer();
  void ResetDepthTimer();
  Rectangle GetHitBox() const;
};

#endif