#include "random.h"
#include <random>

std::mt19937 Random::generate(std::random_device{}());

int Random::IntRaffle(int minimum, int maximum)
{
  std::uniform_int_distribution<int> range(minimum, maximum);

  return range(generate);
};

float Random::FloatRaffle(float minimum, float maximum)
{
  std::uniform_real_distribution<float> range(minimum, maximum);
  //
  return range(generate);
};