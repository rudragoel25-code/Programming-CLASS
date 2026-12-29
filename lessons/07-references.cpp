// Lesson 7: references and passing values to functions
// Build: g++ -std=c++17 -Wall -Wextra -pedantic lessons/07-references.cpp -o lesson7
#include <iostream>

void make_change(double amount, int& whole_units, int& cents) {
    const int total_cents = static_cast<int>(amount * 100.0 + 0.5);
    whole_units = total_cents / 100;
    cents = total_cents % 100;
}

int main() {
    double amount{};
    std::cout << "Enter a non-negative amount: ";
    if (!(std::cin >> amount) || amount < 0.0) {
        std::cerr << "Enter a valid non-negative amount.\n";
        return 1;
    }

    int units{};
    int cents{};
    make_change(amount, units, cents);
    std::cout << "That is " << units << " whole units and "
              << cents << " cents.\n";
}

// Practice: write a function that swaps two integers using references.
