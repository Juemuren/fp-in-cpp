#include "./macros.hpp"
#include <charconv>
#include <format>
#include <iostream>
#include <optional>
#include <string>
#include <string_view>

Ξ ℤ min_celsius = -273;
Ξ ℝ fahrenheit_scale = 1.8;
Ξ ℝ fahrenheit_offset = 32.0;

Ξ Φ parse_integer = λ(Σᵛ input) -> ⵡ<ℤ> {
  ℤ value{};
  Φ end = input.data() + input.size();
  Φ [ptr, error] = ꓛ(input.data(), end, value);
  Ω error == Ӿ{} && ptr == end ? ⵡ{value} : ø;
};

Ξ Φ validate_celsius = λ(ℤ celsius) -> ⵡ<ℤ> $(
  celsius >= min_celsius ? ⵡ{celsius} : ø
);

Ξ Φ to_fahrenheit = λ(ℤ celsius) $(celsius * fahrenheit_scale + fahrenheit_offset);

ᐃ {
  Σᵡ input;
  ᒪ(ᗒ, input);

  Ξ Φ fahrenheit = parse_integer(input)
    .and_then(validate_celsius)
    .transform(to_fahrenheit);

  ᖷ (fahrenheit) {
    ᗕ << Ɵ("{:.1f} F", *fahrenheit) << ᒧ;
    Ω 0;
  }

  ᗛ << Ɵ("Expected an integer Celsius temperature of at least {}.", min_celsius) << ᒧ;
  Ω 1;
}
