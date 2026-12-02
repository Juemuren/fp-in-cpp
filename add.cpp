#include "./macros.hpp"
#include <format>
#include <iostream>

Φ uncurry_add = λ(ℤ x, ℤ y) $(x + y);
Φ curry_add = λ(ℤ x) $(Λ(ℤ y) $(x + y));

ᐃ {
  ℤ x; ℤ y;

  ᗒ >> x >> y;

  ᗕ << ᗜ("uncurry: {} + {} = {}", x, y, uncurry_add(x, y)) << ᒧ;
  ᗕ << ᗜ("curry: {} + {} = {}", x, y, curry_add(x)(y)) << ᒧ;
}
