#include "../include/macros.hpp"
#include <array>
#include <iostream>
#include <numeric>

Ξ ℤ length = 3;

ᐊ {
  卌<ℤ, length> changes{};
  ᗕ << Ɵ("Enter {} balance changes: ", length);
  卍 (ℤ& change : changes) {
    ᖷ (!(ᗒ >> change)) {
      ᐅ 1;
    }
  }

  卌<ℤ, changes.size()> balances{};

  ᓕᵡ(changes.begin(), changes.end(), balances.begin());

  ᗕ << "Balances:";
  卍 (ℤ balance : balances) {
    ᗕ << ' ' << balance;
  }
  ᗕ << ᒧ;
}
