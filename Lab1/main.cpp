#include <iostream>

#include "../include/ccalc.h"

int main() {
    int length, height;

    std::cout << "Enter length of the chocolate: ";
    std::cin >> length;

    std::cout << "\nEnter length of the chocolate: ";
    std::cin >> height;
    int result = numberOfBreaks(length, height);

    std::cout << "\n" << result << "\n";

    return 0;
}