#include <iostream>

int main() {
    const double pi = 3.14159; // The "const" keyword specifies that a variable is constant, tells the compiler to prevent anything from modifying it.
    double radius = 10;
    double circumference = 2 * pi * radius;

    std::cout << circumference << "cm";
}