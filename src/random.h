#ifndef RANDOM_H
#define RANDOM_H
#include <random>

class Random
{
private:
  static std::mt19937 generate;

public:
  static int IntRaffle(int minimum, int maximum);
  static float FloatRaffle(float minimum, float maximum);
};

#endif