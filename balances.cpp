#include "./macros.hpp"
#include <array>
#include <iostream>
#include <numeric>

ᐃ {
  Ξ 卌 changes{100, -40, 25};
  卌<ℤ, changes.size()> balances{};

  ᓕᵡ(changes.begin(), changes.end(), balances.begin());

  ᗕ << "Balances:";
  for (ℤ balance : balances) {
    ᗕ << ' ' << balance;
  }
  ᗕ << ᒧ;
}
