#include "../include/macros.hpp"
#include <algorithm>
#include <array>
#include <format>
#include <iostream>
#include <ranges>
#include <string_view>

Π Order {
  Σᵛ name;
  ℤ price;
  ℤ quantity;
  𝔹 paid;
};

ᐊ {
  Ξ 卌 orders{
    Order{"Coffee", 18, 2, 丅},
    Order{"Cake", 24, 1, 丄},
    Order{"Tea", 12, 3, 丅},
  };

  α paid_totals = orders
    | ᐳᐸ(λ(Ξ Order& order) { ᐅ order.paid; })
    | ᐅᐅ(λ(Ξ Order& order) { ᐅ order.price * order.quantity; });

  Ξ α total = ᓕ(paid_totals, 0, λ(ℤ sum, ℤ amount) { ᐅ sum + amount; });

  ᗕ << Ɵ("Paid total: {}", total) << ᒧ;
}
