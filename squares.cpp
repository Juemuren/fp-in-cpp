#include "./macros.hpp"
#include <iostream>
#include <ranges>

ᐊ {
  α squares = ᐃᐃ(1)
    | ᐳᐸ(λ(ℤ x) { ᐅ x % 2 != 0; })
    | ᐅᐅ(λ(ℤ x) { ᐅ x * x; })
    | ᐅǀ(5);

  卍 (ℤ square : squares) {
    ᗕ << square << ' ';
  }
  ᗕ << ᒧ;
}
