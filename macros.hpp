#pragma once

#define Ξ const
#define Φ auto
#define Ω return
#define ᐃ int main()

#define λ(...) [](__VA_ARGS__)
#define Λ(...) [=](__VA_ARGS__)
#define ƛ(...) [&](__VA_ARGS__)
#define $(...) { return (__VA_ARGS__); }

#define ᗒ std::cin
#define ᗕ std::cout
#define ᗛ std::cerr
#define ᒧ std::endl
#define ᒪ std::getline
#define Ɵ(...) std::format(__VA_ARGS__)

#define ℕ unsigned int
#define ℤ int
#define ℝ double

#define 𝔹 bool
#define 丄 false
#define 丅 true
#define ᖷ if
#define ᖶ else

#define Σᵡ std::string
#define Σᵛ std::string_view
#define ꓛ std::from_chars
#define ꓚ std::to_chars
#define ι std::views::iota
#define σ std::views::filter
#define τ std::views::transform
#define Ж std::views::take

#define Π struct
#define Σ std::variant
#define Ψ std::visit
#define ⵡ std::optional
#define ø std::nullopt
#define Ӿ std::errc

#define 卌 std::array
#define ᓕ std::ranges::fold_left
#define ᓓ std::ranges::fold_right
#define ᓕᵡ std::inclusive_scan
#define ᓕᵒ std::exclusive_scan
