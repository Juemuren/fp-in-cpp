#include "../include/macros.hpp"
#include <algorithm>
#include <array>
#include <format>
#include <iostream>
#include <string>
#include <string_view>

ᐊ {
  Σᵡ s;
  ᗕ << "Enter a string: ";
  ᗒ >> s;

  Ξ 卌 tags{Σᵛ{"article"}, Σᵛ{"p"}, Σᵛ{"strong"}};
  Ξ α html = ᓓ(tags, Σᵡ{s}, λ(Σᵛ tag, Ξ Σᵡ& content) {
    ᐅ Ɵ("<{0}>{1}</{0}>", tag, content);
  });

  ᗕ << html << ᒧ;
}
