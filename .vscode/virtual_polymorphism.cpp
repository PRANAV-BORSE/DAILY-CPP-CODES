#include <iostream>
using namespace std;

// Base class
class Shape {
public:
    // 'virtual' tells C++ to resolve the function call at runtime
    // based on the actual object type, not the pointer type
    virtual void draw() const {
        cout << "Drawing a generic shape." << endl;
    }

    // Virtual destructor ensures proper cleanup of derived objects
    virtual ~Shape() {}
};

// Derived class 1
class Circle : public Shape {
public:
    void draw() const override {
        cout << "Drawing a Circle." << endl;
    }
};

// Derived class 2
class Rectangle : public Shape {
public:
    void draw() const override {
        cout << "Drawing a Rectangle." << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;

    // Base class pointer pointing to derived objects
    Shape* ptr;

    ptr = &c;
    ptr->draw(); // Calls Circle::draw()

    ptr = &r;
    ptr->draw(); // Calls Rectangle::draw()

    return 0;
}