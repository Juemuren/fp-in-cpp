#include "./macros.hpp"
#include <format>
#include <iostream>

α fib(ℤ n) -> ℤ {
  ᐅ n < 2
    ? n
    : fib(n - 1) + fib(n - 2);
}

ᐊ {
  ℤ x;

  ᗒ >> x;

  ᗕ << Ɵ("Fib({}) = {}", x, fib(x)) << ᒧ;
}
