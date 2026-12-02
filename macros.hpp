#pragma once
#include <iostream>
#include <format>

#define Φ auto
#define Ω return
#define ᐃ int main()

#define λ(...) [](__VA_ARGS__)
#define Λ(...) [=](__VA_ARGS__)
#define ƛ(...) [&](__VA_ARGS__)
#define $(...) { return (__VA_ARGS__); }

#define ᗒ std::cin
#define ᗕ std::cout
#define ᒧ std::endl
#define ᗜ(...) std::format(__VA_ARGS__)

#define ℕ unsigned int
#define ℤ int
#define ℝ double
