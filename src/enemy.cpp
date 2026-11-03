#include "enemy.h"
#include "raylib.h"

Enemy::Enemy(const Texture2D &texture) : texture{&texture} {};

Enemy::~Enemy() {}

void Enemy::Draw() const { DrawTexture(*texture, 450, 500, WHITE); };