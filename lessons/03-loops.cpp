// Lesson 3: loops, counters, and running totals
// Build: g++ -std=c++17 -Wall -Wextra -pedantic lessons/03-loops.cpp -o lesson3
#include <iomanip>
#include <iostream>

int main() {
    int count{};
    double total{};

    std::cout << "How many values will you enter (1-100)? ";
    if (!(std::cin >> count) || count < 1 || count > 100) {
        std::cerr << "Count must be from 1 to 100.\n";
        return 1;
    }

    for (int i = 1; i <= count; ++i) {
        double value{};
        std::cout << "Value " << i << ": ";
        if (!(std::cin >> value)) {
            std::cerr << "That was not a number.\n";
            return 1;
        }
        total += value;
    }

    std::cout << std::fixed << std::setprecision(2)
              << "Total: " << total << "\nAverage: " << total / count << '\n';
}

// Practice: track and print the largest value as well as the average.
