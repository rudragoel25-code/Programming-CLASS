// Lesson 2: if/else and input validation
// Build: g++ -std=c++17 -Wall -Wextra -pedantic lessons/02-branching.cpp -o lesson2
#include <iostream>

int main() {
    int score{};

    std::cout << "Enter a score from 0 to 100: ";
    if (!(std::cin >> score) || score < 0 || score > 100) {
        std::cerr << "Score must be a whole number from 0 to 100.\n";
        return 1;
    }

    if (score >= 90) {
        std::cout << "Grade: A\n";
    } else if (score >= 80) {
        std::cout << "Grade: B\n";
    } else if (score >= 70) {
        std::cout << "Grade: C\n";
    } else if (score >= 60) {
        std::cout << "Grade: D\n";
    } else {
        std::cout << "Grade: F\n";
    }
}

// Practice: also report whether the score is a multiple of five.
