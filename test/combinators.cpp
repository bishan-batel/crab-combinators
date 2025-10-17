#include "combinators.hpp"
#include <preamble.hpp>
#include <catch2/catch_all.hpp>

TEST_CASE("Preamble", "[unit]") {
  REQUIRE(unit{} == unit{});
  REQUIRE(unit::val == unit{});

  crabsky::test();
}
