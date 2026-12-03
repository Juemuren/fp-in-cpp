#include "../include/macros.hpp"
#include <format>
#include <iostream>

α fib(ℕ n) -> ℕ {
  ᐅ n < 2
    ? n
    : fib(n - 1) + fib(n - 2);
}

ᐊ {
  ℕ x;
  ᗕ << "Enter a natural number: ";
  ᗒ >> x;

  ᗕ << Ɵ("Fib({}) = {}", x, fib(x)) << ᒧ;
}
