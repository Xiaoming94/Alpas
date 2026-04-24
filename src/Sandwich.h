#pragma once
#include <memory>
#include <span>
#include <string_view>

namespace sandwichstall {
  enum class BreadType {
    WHITE,
    OATS,
    DARK,
    WHOLE_GRAIN,
  };

  using str_v = std::string_view;

  class Sandwich {
   public:
    virtual ~Sandwich() = default;
    virtual BreadType getBreadType() const = 0;
    virtual void addTopping(str_v) = 0;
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
