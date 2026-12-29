// Lesson 10: writing and reading a text file
// Build: g++ -std=c++17 -Wall -Wextra -pedantic lessons/10-file-io.cpp -o lesson10
#include <fstream>
#include <iostream>
#include <string>

int main() {
    const std::string filename = "class-notes.txt";

    {
        std::ofstream output(filename);
        if (!output) {
            std::cerr << "Could not open the file for writing.\n";
            return 1;
        }
        output << "C++ file I/O practice\n";
        output << "Files keep information after a program exits.\n";
    }

    std::ifstream input(filename);
    if (!input) {
        std::cerr << "Could not open the file for reading.\n";
        return 1;
    }

    std::string line;
    while (std::getline(input, line)) {
        std::cout << line << '\n';
    }
}

// Practice: ask the user for a sentence and append it to the file.
