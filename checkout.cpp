#include "./macros.hpp"
#include <format>
#include <initializer_list>
#include <iostream>

Ξ Φ compose = λ(Φ f, Φ g) $(Λ(Φ x) $(f(g(x))));

Ξ ℤ discount_cents = 1000;
Ξ ℤ free_shipping_minimum_cents = 5000;
Ξ ℤ shipping_cents = 500;

Ξ Φ apply_coupon = λ(ℤ subtotal) $(
  subtotal >= discount_cents ? subtotal - discount_cents : 0
);

Ξ Φ add_shipping = λ(ℤ subtotal) $(
  subtotal >= free_shipping_minimum_cents ? subtotal : subtotal + shipping_cents
);

ᐃ {
  Ξ Φ checkout_total = compose(add_shipping, apply_coupon);

  for (ℤ subtotal : {5500, 6000}) {
    ᗕ << Ɵ("Subtotal: {} cents, amount due: {} cents", subtotal, checkout_total(subtotal)) << ᒧ;
  }
}
