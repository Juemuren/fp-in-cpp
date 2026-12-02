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
#define ᗜ(...) std::format(__VA_ARGS__)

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
#define ᑐ std::from_chars
#define ᑕ std::to_chars
#define σ std::views::filter
#define τ std::views::transform

#define ᑌ std::optional
#define ø std::nullopt
#define Ӿ std::errc

#define Π struct
#define 卌 std::array
#define ᓕ std::ranges::fold_left
#define ᓓ std::ranges::fold_right
