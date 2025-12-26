#include <iostream>

class BankAccount {
private:
    double balance;

public:
    // Constructor
    BankAccount(double initialBalance) : balance(initialBalance) {}

    // Public method to access private data
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
        }
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount account(100.0);
    account.deposit(50.0);

    std::cout << "Current balance: " << account.getBalance() << std::endl;
    return 0;
}
// លទ្ធផល:
// sql
// Copy code
// Current balance: 150
// ពន្យល់: balance គឺជា private data ដែលត្រូវបានចូលប្រើតាមរយៈ public methods deposit និង getBalance។