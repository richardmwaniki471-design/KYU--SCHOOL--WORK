#include <iostream>
using namespace std;

// Abstract Class
class Shape {
public:
    // Pure Virtual Function
    virtual double calculateArea() = 0;
};

// Derived Class Circle
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double calculateArea() override {
        return 3.142 * radius * radius;
    }
};

// Derived Class Rectangle
class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double calculateArea() override {
        return length * width;
    }
};

int main() {
    Shape* shapePtr;

    Circle c(7);
    Rectangle r(10, 5);

    // Calculate area of Circle
    shapePtr = &c;
    cout << "Area of Circle = "
         << shapePtr->calculateArea() << endl;

    // Calculate area of Rectangle
    shapePtr = &r;
    cout << "Area of Rectangle = "
         << shapePtr->calculateArea() << endl;

    return 0;
}
