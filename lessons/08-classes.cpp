// Lesson 8: classes, constructors, and encapsulation
// Build: g++ -std=c++17 -Wall -Wextra -pedantic lessons/08-classes.cpp -o lesson8
#include <iomanip>
#include <iostream>
#include <string>
#include <utility>

class BankAccount {
public:
    BankAccount(std::string owner, double opening_balance)
        : owner_(std::move(owner)), balance_(opening_balance) {}

    bool deposit(double amount) {
        if (amount <= 0.0) return false;
        balance_ += amount;
        return true;
    }

    bool withdraw(double amount) {
        if (amount <= 0.0 || amount > balance_) return false;
        balance_ -= amount;
        return true;
    }

    void print_summary() const {
        std::cout << owner_ << "'s balance: $"
                  << std::fixed << std::setprecision(2) << balance_ << '\n';
    }

private:
    std::string owner_;
    double balance_;
};

int main() {
    BankAccount account("Alex", 100.00);
    if (!account.deposit(25.50) || !account.withdraw(40.00)) {
        std::cerr << "Transaction was rejected.\n";
        return 1;
    }
    account.print_summary();
}

// Practice: add a method that returns the current balance without changing it.
