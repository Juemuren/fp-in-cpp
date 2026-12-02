#include "./macros.hpp"
#include <array>
#include <iostream>
#include <variant>

Π Deposit { ℤ cents; };
Π Withdrawal { ℤ cents; };

using Transaction = Σ<Deposit, Withdrawal>;

template <class... Handlers>
Π Overload : Handlers... {
  using Handlers::operator()...;
};

Ξ Φ change = Overload{
  λ(Deposit deposit) $(deposit.cents),
  λ(Withdrawal withdrawal) $(-withdrawal.cents),
};

ᐃ {
  Ξ 卌 transactions{Transaction{Deposit{100}}, Transaction{Withdrawal{40}}};
  for (Ξ Transaction& transaction : transactions) {
    ᗕ << Ψ(change, transaction) << ᒧ;
  }
}
