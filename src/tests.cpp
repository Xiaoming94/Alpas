#include <gtest/gtest.h>

#include "Sandwich.h"

TEST(SandwichMakerTest, verify_aSimpleSandwichCanBeCreated) {
  sandwichstall::createSandwich();
}

using sandwichstall::BreadType;

TEST(SandwichMakerTest, verify_defaultSandwichIsWhite) {
  auto sandwich = sandwichstall::createSandwich();
  ASSERT_EQ(BreadType::WHITE, sandwich->getBreadType());
}

using testing::Test;
using testing::TestWithParam;
using testing::Values;

class CreateSandwichWithABreadType : public TestWithParam<BreadType> {};

TEST_P(CreateSandwichWithABreadType, createSandwichWithDifferentBreadType) {
  auto breadType = GetParam();
  auto sandwich = sandwichstall::createSandwich(breadType);
  ASSERT_EQ(breadType, sandwich->getBreadType());
}

INSTANTIATE_TEST_SUITE_P(
    SandwichMakerTest,
    CreateSandwichWithABreadType,
    Values(BreadType::WHITE, BreadType::OATS, BreadType::DARK, BreadType::WHOLE_GRAIN));

using sandwichstall::Sandwich;
class BasicSandwichCanBeCreated : public Test {
 public:
  BasicSandwichCanBeCreated()
    : m_sandwich(sandwichstall::createSandwich()) {}

 protected:
  Sandwich::Ptr_t m_sandwich;
};

TEST_F(BasicSandwichCanBeCreated, verify_aToppingCanBeAdded) {
}
