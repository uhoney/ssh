// You can delete this file and the sources (src/dummy.h and src/dummy.cpp)

#include "dummy.h"
#include <catch2/catch_test_macros.hpp>

TEST_CASE("Dummy test", "[dummy]")
{
  //
  REQUIRE(dummy_add(1, 2) == 3);
}
