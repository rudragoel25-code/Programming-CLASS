// Lesson 9: std::find and std::sort
// Build: g++ -std=c++17 -Wall -Wextra -pedantic lessons/09-search-and-sort.cpp -o lesson9
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> values{17, 4, 29, 8, 12, 3};

    std::sort(values.begin(), values.end());

    std::cout << "Sorted values:";
    for (const int value : values) std::cout << ' ' << value;
    std::cout << '\n';

    int target{};
    std::cout << "Find which number? ";
    if (!(std::cin >> target)) {
        std::cerr << "Enter a whole number.\n";
        return 1;
    }

    const auto position = std::find(values.begin(), values.end(), target);
    if (position == values.end()) {
        std::cout << target << " was not found.\n";
    } else {
        std::cout << target << " is at sorted index "
                  << (position - values.begin()) << ".\n";
    }
}

// Practice: sort the values from largest to smallest.
