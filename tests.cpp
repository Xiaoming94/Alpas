#include <gtest/gtest.h>

TEST(AlpasTest, test_setupWorks) {
  constexpr auto myVal = 42u;
  ASSERT_EQ(42u, myVal);
}
