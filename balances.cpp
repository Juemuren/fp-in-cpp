#include "./macros.hpp"
#include <array>
#include <iostream>
#include <numeric>

ᐊ {
  Ξ 卌 changes{100, -40, 25};
  卌<ℤ, changes.size()> balances{};

  ᓕᵡ(changes.begin(), changes.end(), balances.begin());

  ᗕ << "Balances:";
  卍 (ℤ balance : balances) {
    ᗕ << ' ' << balance;
  }
  ᗕ << ᒧ;
}
