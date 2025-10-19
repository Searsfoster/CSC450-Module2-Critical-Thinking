// File: concat_strings.cpp

#include <iostream>
#include <string>

int main() {
    std::string str1, str2, result;

    std::cout << "=== String Concatenation Program ===\n\n";

    for (int i = 0; i < 3; ++i) {
        std::cout << "Attempt " << i + 1 << ":\n";

        std::cout << "Enter first string: ";
        std::getline(std::cin, str1);

        std::cout << "Enter second string: ";
        std::getline(std::cin, str2);

        // Concatenate the two strings
        result = str1 + str2;

        std::cout << "Concatenated result: " << result << "\n\n";
    }

    std::cout << "=== Program Finished ===\n";
    return 0;
}
