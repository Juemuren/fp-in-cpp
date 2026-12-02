#include "./macros.hpp"
#include <format>
#include <iostream>

Ξ Φ uncurry_add = λ(ℤ x, ℤ y) $(x + y);
Ξ Φ curry_add = λ(ℤ x) $(Λ(ℤ y) $(x + y));

ᐃ {
  ℤ x; ℤ y;
  ᗒ >> x >> y;
  ᗕ << Ɵ("uncurry: {} + {} = {}", x, y, uncurry_add(x, y)) << ᒧ;
  ᗕ << Ɵ("curry: {} + {} = {}", x, y, curry_add(x)(y)) << ᒧ;

  ℤ z;
  ᗒ >> z;
  Ξ Φ add_ten = curry_add(z);
  ᗕ << Ɵ("partial application: {} + {} = {}, {} + {} = {}", z, x, add_ten(x), z, y, add_ten(y)) << ᒧ;
}
