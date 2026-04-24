#pragma once
#include <memory>
#include <span>
#include <string_view>
#include <vector>

namespace sandwichstall {
  enum class BreadType {
    WHITE,
    OATS,
    DARK,
    WHOLE_GRAIN,
  };

  using str_v = std::string_view;

  struct Sandwich {
    BreadType breadType;
    std::vector<std::string> toppings;
    Sandwich(BreadType breadType = BreadType::WHITE);
  };

  using sandwichPtr_t = std::unique_ptr<Sandwich>;

  class SandwichBuilder {
   public:
    SandwichBuilder() = default;
    SandwichBuilder& newSandwich(BreadType breadType = BreadType::WHITE);
    SandwichBuilder& addTopping(str_v);
    // SandwichBuilder addToppings(str_v);
    // SandwichBuilder addToppings(std::span<str_v>);
    sandwichPtr_t serve();

   private:
    sandwichPtr_t m_sandwich;
  };

  SandwichBuilder createSandwich(BreadType breadType = BreadType::WHITE);
}  // namespace sandwichstall
