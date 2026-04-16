#include "Sandwich.h"

namespace sandwichstall {
  class BasicSandwich : public Sandwich {
   public:
    BasicSandwich(BreadType breadType)
      : m_breadType(breadType) {}
    BreadType getBreadType() const override { return m_breadType; }

   private:
    BreadType m_breadType;
  };

  sandwich_up createSandwich(BreadType breadType) {
    return std::make_unique<BasicSandwich>(breadType);
  }
}  // namespace sandwichstall
