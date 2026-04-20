#include "Sandwich.h"

namespace sandwichstall {
  class BasicSandwich : public Sandwich {
   public:
    BasicSandwich(BreadType breadType)
      : m_breadType(breadType) {}
    BreadType getBreadType() const override { return m_breadType; }

    void addTopping(str_v) override {}

   private:
    BreadType m_breadType;
  };

  Sandwich::Ptr_t createSandwich(BreadType breadType) {
    return std::make_unique<BasicSandwich>(breadType);
  }
}  // namespace sandwichstall
