#pragma once
#include <memory>

namespace sandwichstall {
  enum class BreadType {
    WHITE,
    OATS,
    DARK,
    WHOLE_GRAIN,
  };

  class Sandwich {
   public:
    virtual ~Sandwich() = default;
    virtual BreadType getBreadType() const = 0;
  };

  using sandwich_up = std::unique_ptr<Sandwich>;
  sandwich_up createSandwich(BreadType breadType = BreadType::WHITE);
}  // namespace sandwichstall
