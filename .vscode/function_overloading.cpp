#include <iostream>
using namespace std;

// Overloaded area functions: same function name, different parameter types/counts

// Area of a square (1 int argument)
int area(int side) {
    return side * side;
}

// Area of a rectangle (2 int arguments)
int area(int length, int breadth) {
    return length * breadth;
}

// Area of a circle (1 double argument)
double area(double radius) {
    const double PI = 3.14159265;
    return PI * radius * radius;
}

int main() {
    cout << "Square area (side 5): " << area(5) << endl;
    cout << "Rectangle area (4 x 6): " << area(4, 6) << endl;
    cout << "Circle area (radius 3.5): " << area(3.5) << endl;

    return 0;
}