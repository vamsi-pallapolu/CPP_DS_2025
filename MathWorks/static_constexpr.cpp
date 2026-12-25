#include <iostream>

class Circle {
public:
    // Each object has its own constant values.
    const int id;
    const double radius;

    // All objects share this constant.
    static constexpr double pi = 3.141592653589793;

    Circle(int circleId, double circleRadius)
        : id(circleId), radius(circleRadius) {}

    double area() const {
        return pi * radius * radius;
    }
};

int main() {
    Circle small(1, 2.0);
    Circle large(2, 5.0);

    std::cout << small.id << ": " << small.radius << '\n'; // 1: 2
    std::cout << large.id << ": " << large.radius << '\n'; // 2: 5

    std::cout << Circle::pi << '\n'; // Shared by both circles

    // small.radius = 3.0; // Error: radius is const
    // large.id = 10;     // Error: id is const
    // Circle::pi = 3.0;  // Error: pi is constant
}