#include <gmock/gmock.h>
#include <gtest/gtest.h>

#include "Sandwich.h"

TEST(SandwichMakerTest, verify_aSimpleSandwichCanBeCreated) {
  sandwichstall::createSandwich();
}

using sandwichstall::BreadType;
using ::testing::NotNull;

TEST(SandwichMakerTest, verify_thatASandwichCanBeServed) {
  ASSERT_THAT(sandwichstall::createSandwich().serve(), NotNull());
}

TEST(SandwichMakerTest, verify_defaultSandwichIsWhite) {
  auto sandwichBuilder = sandwichstall::createSandwich();
  ASSERT_EQ(BreadType::WHITE, sandwichBuilder.serve()->getBreadType());
}

using testing::Test;
using testing::TestWithParam;
using testing::Values;

class CreateSandwichWithABreadType : public TestWithParam<BreadType> {};

TEST_P(CreateSandwichWithABreadType, createSandwichWithDifferentBreadType) {
  auto breadType = GetParam();
  auto sandwich = sandwichstall::createSandwich(breadType);
  ASSERT_EQ(breadType, sandwich.serve()->getBreadType());
}

INSTANTIATE_TEST_SUITE_P(
    SandwichMakerTest,
    CreateSandwichWithABreadType,
    Values(BreadType::WHITE, BreadType::OATS, BreadType::DARK, BreadType::WHOLE_GRAIN));

using sandwichstall::SandwichBuilder;

class SandwichBuilderTest : public Test {
 public:
  SandwichBuilderTest() {}

 protected:
  SandwichBuilder m_sandwichBuilder{sandwichstall::createSandwich()};
};

TEST_F(SandwichBuilderTest, canAddSingleToppingToSandwich) {
  ASSERT_THAT(m_sandwichBuilder.addTopping("").serve(), NotNull());
}
