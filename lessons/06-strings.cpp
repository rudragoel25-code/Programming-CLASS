// Lesson 6: std::string and text processing
// Build: g++ -std=c++17 -Wall -Wextra -pedantic lessons/06-strings.cpp -o lesson6
#include <cctype>
#include <iostream>
#include <string>

int main() {
    std::string text;
    std::cout << "Enter a line of text: ";
    std::getline(std::cin, text);

    std::size_t letters{};
    std::size_t words{};
    bool inside_word = false;

    for (const unsigned char character : text) {
        if (std::isalpha(character)) ++letters;

        if (std::isspace(character)) {
            inside_word = false;
        } else if (!inside_word) {
            ++words;
            inside_word = true;
        }
    }

    std::cout << "Characters: " << text.size()
              << "\nWords: " << words
              << "\nLetters: " << letters << '\n';
}

// Practice: count how many vowels the line contains.
