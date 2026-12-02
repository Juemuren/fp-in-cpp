#include "./macros.hpp"
#include <algorithm>
#include <array>
#include <format>
#include <iostream>
#include <string>
#include <string_view>

ᐃ {
  Ξ 卌 tags{Σᵛ{"article"}, Σᵛ{"p"}, Σᵛ{"strong"}};
  Ξ Φ html = ᓓ(tags, Σᵡ{"Hello, world!"}, λ(Σᵛ tag, Ξ Σᵡ& content) $(
    Ɵ("<{0}>{1}</{0}>", tag, content)
  ));

  ᗕ << html << ᒧ;
}
