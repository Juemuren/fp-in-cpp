#include "./macros.hpp"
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

ᐃ {
  Ξ 卌 orders{
    Order{"Coffee", 18, 2, 丅},
    Order{"Cake", 24, 1, 丄},
    Order{"Tea", 12, 3, 丅},
  };

  Φ paid_totals = orders
    | σ(λ(Ξ Order& order) $(order.paid))
    | τ(λ(Ξ Order& order) $(order.price * order.quantity));

  Ξ Φ total = ᓕ(paid_totals, 0, λ(ℤ sum, ℤ amount) $(sum + amount));

  ᗕ << Ɵ("Paid total: {}", total) << ᒧ;
}
