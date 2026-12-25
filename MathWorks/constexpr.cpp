#include <iostream>

constexpr int a = 20;
const int b = 30;

int readNumber(){
    return 10;
}

int main() {


    std::cout << "a:" << a << std::endl;
    std::cout << "b:" << b << std::endl;


    const int c = readNumber(); // Valid at compile time
    // c = 30; // Cannot change after initialization
    std::cout << "c:" << c << std::endl;

    // constexpr int d = readNumber(); // Not valid: Initializer must be a constant expression

    // return 0;
}