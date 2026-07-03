#include <iostream>
#include <stdexcept>

using namespace std;

// Sub class methods should not be allowed state changes
// that Base class never allowed.

class BankAccount {
protected: // balance is in protected so that child class can access it from outside
    double balance;

public:
    BankAccount(double b) {
        if (b < 0)
            throw invalid_argument("Balance can't be negative");

        balance = b;
    }

    // History Constraint : Withdraw should be allowed
    virtual void withdraw(double amount) {
        if (balance - amount < 0)
            throw runtime_error("Insufficient funds");

        balance -= amount;

        cout << "Amount withdrawn. Remaining balance is "
             << balance << endl;
    }

    virtual ~BankAccount();   //  ye equal to bidefault tha jo compiler bna diya tha 
    // = default;
};

class FixedDepositAccount : public BankAccount {
public:
    FixedDepositAccount(double b) : BankAccount(b) {}

    // LSP break! History constraint broke!
    // Parent class behaviour changed:
    // Now withdraw is not allowed.
    // This class will break client code that relies on withdraw.
    void withdraw(double amount) override {
        throw runtime_error(
            "Withdraw not allowed in Fixed Deposit"
        );
    }
};

int main() {
    BankAccount* bankAccount = new BankAccount(100);

    bankAccount->withdraw(100);

    delete bankAccount;

    return 0;
}