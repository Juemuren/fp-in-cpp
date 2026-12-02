#include "./macros.hpp"
#include <iostream>
#include <ranges>

ᐃ {
  Φ squares = ι(1)
    | σ(λ(ℤ x) $(x % 2 != 0))
    | τ(λ(ℤ x) $(x * x))
    | Ж(5);

  for (ℤ square : squares) {
    ᗕ << square << ' ';
  }
  ᗕ << ᒧ;
}
