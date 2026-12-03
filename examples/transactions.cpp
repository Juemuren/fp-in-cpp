#include "../include/macros.hpp"
#include <array>
#include <iostream>
#include <variant>

Π Deposit {
  ℤ cents;
  ℤ change() Ξ { ᐅ cents; }
};

Π Withdrawal {
  ℤ cents;
  ℤ change() Ξ { ᐅ -cents; }
};

ː Transaction = Σ<Deposit, Withdrawal>;

Ξ α change = λ(Ξ α& transaction) {
  ᐅ transaction.change();
};

ᐊ {
  ℤ deposit, withdrawal;
  ᗕ << "Enter deposit and withdrawal: ";
  ᗒ >> deposit >> withdrawal;

  Ξ 卌 transactions{
    Transaction{Deposit{deposit}},
    Transaction{Withdrawal{withdrawal}}
  };

  卍 (Ξ Transaction& transaction : transactions) {
    ᗕ << Ψ(change, transaction) << ᒧ;
  }
}
