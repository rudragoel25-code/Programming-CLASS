// Lesson 5: std::vector, traversal, and basic statistics
// Build: g++ -std=c++17 -Wall -Wextra -pedantic lessons/05-vectors.cpp -o lesson5
#include <iomanip>
#include <iostream>
#include <vector>

int main() {
    int count{};
    std::cout << "Number of scores (1-100): ";
    if (!(std::cin >> count) || count < 1 || count > 100) {
        std::cerr << "Count is outside the supported range.\n";
        return 1;
    }

    std::vector<int> scores;
    scores.reserve(static_cast<std::size_t>(count));
    int sum{};
    for (int i = 0; i < count; ++i) {
        int score{};
        std::cout << "Score " << i + 1 << " (0-100): ";
        if (!(std::cin >> score) || score < 0 || score > 100) {
            std::cerr << "Each score must be from 0 to 100.\n";
            return 1;
        }
        scores.push_back(score);
        sum += score;
    }

    int highest = scores.front();
    for (const int score : scores) {
        if (score > highest) highest = score;
    }

    std::cout << std::fixed << std::setprecision(2)
              << "Average: " << static_cast<double>(sum) / scores.size()
              << "\nHighest: " << highest << '\n';
}

// Practice: count how many scores are at or above the class average.
