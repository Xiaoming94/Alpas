#include "Sandwich.h"

namespace sandwichstall {

  Sandwich::Sandwich(BreadType type)
    : breadType(type) {
  }

  SandwichBuilder& SandwichBuilder::newSandwich(BreadType breadType) {
    m_sandwich = std::make_unique<Sandwich>(breadType);
    return *this;
  }

  SandwichBuilder& SandwichBuilder::addTopping(str_v topping) {
    m_sandwich->toppings.push_back(std::string(topping));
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
