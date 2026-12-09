#include "player.h"
#include "debug.h"
#include "raylib.h"

Player::Player(const Texture2D &player_texture)
    : player_texture(player_texture) {};

Player::~Player() {};

void Player::Update(float deltatime)
{
  UpdateBarrelCooldown(deltatime);

  if (IsKeyDown(KEY_LEFT) && position.x >= 50)
  {
    position.x -= 50.0f * deltatime;
  }

  if (IsKeyDown(KEY_RIGHT) && position.x <= 250)
  {
    position.x += 50.0f * deltatime;
  }

  if (barrel_drop_allowed && IsKeyDown(KEY_ONE) ||
      barrel_drop_allowed && IsKeyDown(KEY_THREE))
  {
    depthtimer_started = true;

    if (depth_timer <= MAX_DEPTH_TIMER)
    {
      depth_timer += deltatime;
    }
    TraceLog(LOG_DEBUG, "%.2f", depth_timer);
  }

  if (IsKeyReleased(KEY_ONE) && barrel_drop_allowed)
  {
    HandleDropBarrel({position.x - (float)player_texture.width / 2, position.y},
                     depth_timer);
    depthtimer_started = false;
  }

  if (IsKeyReleased(KEY_THREE) && barrel_drop_allowed)
  {
    HandleDropBarrel({position.x + (float)player_texture.width / 2, position.y},
                     depth_timer);
    depthtimer_started = false;
  };
};

void Player::UpdateBarrelCooldown(float deltatime)
{
  if (barrel_cooldown > 0.0f)
  {
    barrel_cooldown -= deltatime;
  }
  if (barrel_cooldown <= 0.0f)
  {
    barrel_drop_allowed = true;
  }
};

void Player::HandleDropBarrel(Vector2 barrel_drop_position,
                              float new_depth_timer)
{
  barrel_drop_pos = barrel_drop_position;

  if (new_depth_timer > MIN_DEPTH_TIMER)
  {
    SetDepthTimer(new_depth_timer);
  }

  barrel_cooldown = BARREL_DROP_COOLDOWN;
  barrel_drop_allowed = false;
  drop_requested = true;
};

bool Player::CanDropBarrel() { return drop_requested; }

Vector2 Player::GetBarrelDropPosition() { return barrel_drop_pos; };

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

  if (DEBUG_HITBOXES)
  {
    DrawRectangleLinesEx(GetHitBox(), 1, RED);
  }

  DrawDropIndicator();

  if (depthtimer_started)
  {
    DrawDepthTimerIndicator();
  }
};

void Player::ResetDropBarrels()
{
  drop_requested = false;
  depth_timer = MIN_DEPTH_TIMER;
};

void Player::SetDepthTimer(float new_depth_timer)
{
  depth_timer = new_depth_timer;
};

float Player::GetDepthTimer() { return depth_timer; };

void Player::ResetDepthTimer() { depth_timer = MIN_DEPTH_TIMER; };

void Player::DrawDropIndicator() const
{
  float temp_indicator_left = 1.0f - (barrel_cooldown / BARREL_DROP_COOLDOWN);

  Rectangle indicator_red{6, 36, 30.0f, 4.0f};
  Rectangle indicator_green{6, 36, 30.0f * temp_indicator_left, 4.0f};

  DrawRectangleRec(indicator_red, RED);
  DrawRectangleRec(indicator_green, GREEN);
};

void Player::DrawDepthTimerIndicator() const
{
  DrawText(TextFormat("priming: %.2f s", depth_timer), 190, 6, 14, BLACK);
};

Rectangle Player::GetHitBox() const
{
  return {position.x - (float)player_texture.width / 2,
          position.y - (float)player_texture.height / 2,
          (float)player_texture.width,
          (float)player_texture.height / 2};
};