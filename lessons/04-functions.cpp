// Lesson 4: functions and reusable logic
// Build: g++ -std=c++17 -Wall -Wextra -pedantic lessons/04-functions.cpp -o lesson4
#include <iomanip>
#include <iostream>

double rectangle_area(double width, double height) {
    return width * height;
}

int main() {
    double width{};
    double height{};

    std::cout << "Width and height: ";
    if (!(std::cin >> width >> height) || width <= 0.0 || height <= 0.0) {
        std::cerr << "Enter two positive numbers.\n";
        return 1;
    }

    std::cout << std::fixed << std::setprecision(2)
              << "Area: " << rectangle_area(width, height)
              << " square units\n";
}

// Practice: write a perimeter function and display both results.
