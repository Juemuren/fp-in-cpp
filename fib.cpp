#include "./macros.hpp"
#include <format>
#include <iostream>

Φ fib(ℤ n) -> ℤ $(
  n < 2
    ? n
    : fib(n-1) + fib(n-2)
)

ᐃ {
  ℤ x;

  ᗒ >> x;

  ᗕ << ᗜ("Fib({}) = {}", x, fib(x)) << ᒧ;
}
