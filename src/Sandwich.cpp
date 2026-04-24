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

  SandwichBuilder& SandwichBuilder::newSandwich(BreadType breadType) {
    m_sandwich = std::make_unique<BasicSandwich>(breadType);
    return *this;
  }

  SandwichBuilder& SandwichBuilder::addTopping(str_v) {
    return *this;
  }

  sandwichPtr_t SandwichBuilder::serve() {
    return std::move(m_sandwich);
  }

  SandwichBuilder createSandwich(BreadType breadType) {
    SandwichBuilder stallClerk;
    return std::move(stallClerk.newSandwich(breadType));
  }

}  // namespace sandwichstall
