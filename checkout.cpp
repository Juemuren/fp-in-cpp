#include "./macros.hpp"
#include <format>
#include <functional>
#include <initializer_list>
#include <iostream>

Ξ α compose = λ(α f, α g) {
  ᐅ λᵥ(α x) { ᐅ f(g(x)); };
};

Ξ ℤ discount_cents = 1000;
Ξ ℤ free_shipping_minimum_cents = 5000;
Ξ ℤ shipping_cents = 500;

Ξ Φ apply_coupon = λ(ℤ subtotal) {
  ᐅ subtotal >= discount_cents ? subtotal - discount_cents : 0;
};

Ξ Φ add_shipping = λ(ℤ subtotal) {
  ᐅ subtotal >= free_shipping_minimum_cents ? subtotal : subtotal + shipping_cents;
};

ᐊ {
  Ξ α checkout_total = compose(add_shipping, apply_coupon);

  卍 (ℤ subtotal : {5500, 6000}) {
    ᗕ << Ɵ("Subtotal: {} cents, amount due: {} cents", subtotal, checkout_total(subtotal)) << ᒧ;
  }
}
