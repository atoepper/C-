#include <iostream>
#include "Base.hpp"

int main() {
    Base* obj = generate(); // Randomly generate an object of type A, B, or C

    // Identify using pointer
    std::cout << "Identify by pointer: ";
    identify(obj);

    // Identify using reference
    std::cout << "Identify by reference: ";
    identify(*obj);

    delete obj; // Clean up the dynamically allocated object
    return 0;
}