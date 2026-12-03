#include "../include/macros.hpp"
#include <charconv>
#include <format>
#include <iostream>
#include <optional>
#include <string>
#include <string_view>

Ξ ℤ min_celsius = -273;
Ξ ℝ fahrenheit_scale = 1.8;
Ξ ℝ fahrenheit_offset = 32.0;

Ξ α parse_integer = λ(Σᵛ input) -> ⵡ<ℤ> {
  ℤ value{};
  α end = input.data() + input.size();
  α [ptr, error] = ᐅꓛ(input.data(), end, value);
  ᐅ error == Ӿ{} && ptr == end ? ⵡ{value} : ø;
};

Ξ α validate_celsius = λ(ℤ celsius) -> ⵡ<ℤ> {
  ᐅ celsius >= min_celsius ? ⵡ{celsius} : ø;
};

Ξ α to_fahrenheit = λ(ℤ celsius) {
  ᐅ celsius * fahrenheit_scale + fahrenheit_offset;
};

ᐊ {
  Σᵡ input;
  ᗕ << "Enter temperature: ";
  ᒪ(ᗒ, input);

  Ξ α fahrenheit = parse_integer(input)
    .and_then(validate_celsius)
    .transform(to_fahrenheit);

  ᖷ (fahrenheit) {
    ᗕ << Ɵ("{:.1f} F", *fahrenheit) << ᒧ;
    ᐅ 0;
  }

  ᗛ << Ɵ("Expected an integer Celsius temperature of at least {}.", min_celsius) << ᒧ;
  ᐅ 1;
}
