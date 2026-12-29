// Lesson 1: input, variables, and formatted output
// Build: g++ -std=c++17 -Wall -Wextra -pedantic lessons/01-input-and-variables.cpp -o lesson1
#include <iostream>
#include <string>

int main() {
    std::string name;
    int age{};
    double height_m{};

    std::cout << "Name: ";
    if (!(std::cin >> name)) {
        std::cerr << "Could not read a name.\n";
        return 1;
    }

    std::cout << "Age in years: ";
    if (!(std::cin >> age) || age < 0) {
        std::cerr << "Enter a non-negative whole number.\n";
        return 1;
    }

    std::cout << "Height in metres: ";
    if (!(std::cin >> height_m) || height_m <= 0.0) {
        std::cerr << "Enter a positive height.\n";
        return 1;
    }

    std::cout << "\nStudent: " << name << "\nAge: " << age
              << "\nHeight: " << height_m << " m\n";
    return 0;
}

// Practice: read a second integer and print the student's age next year.
