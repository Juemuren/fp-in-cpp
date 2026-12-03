#include "../include/macros.hpp"
#include <format>
#include <functional>
#include <iostream>

Ξ Φ uncurry_add = λ(ℤ x, ℤ y) { ᐅ x + y; };
Ξ Φ curry_add = λ(ℤ x) {
  ᐅ λᵥ(ℤ y) { ᐅ x + y; };
};

ᐊ {
  ℤ x; ℤ y;
  ᗕ << "Enter two integers: ";
  ᗒ >> x >> y;
  ᗕ << Ɵ("uncurry: {} + {} = {}", x, y, uncurry_add(x, y)) << '\n';
  ᗕ << Ɵ("curry: {} + {} = {}", x, y, curry_add(x)(y)) << ᒧ;

  ℤ z;
  ᗕ << "Enter an integer: ";
  ᗒ >> z;
  Ξ Φ add_z = curry_add(z);
  ᗕ << Ɵ("partial application: {} + {} = {}, {} + {} = {}", z, x, add_z(x), z, y, add_z(y)) << ᒧ;
}
