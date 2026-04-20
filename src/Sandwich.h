#pragma once
#include <memory>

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
    using Ptr_t = std::unique_ptr<Sandwich>;
  };

  Sandwich::Ptr_t createSandwich(BreadType breadType = BreadType::WHITE);
}  // namespace sandwichstall
