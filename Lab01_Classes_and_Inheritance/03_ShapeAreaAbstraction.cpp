#include <iostream>
using namespace std;

const double PI = 3.1416;

class Shape {
protected:
    double length;

public:
    Shape(double value) : length(value) {}

    virtual void printArea() const = 0;

    virtual ~Shape() {}
};

class Square : public Shape {
public:
    Square(double side) : Shape(side) {}

    void printArea() const override {
        cout << "Area of Square: " << length * length << endl;
    }
};

class Circle : public Shape {
public:
    Circle(double radius) : Shape(radius) {}

    void printArea() const override {
        cout << "Area of Circle: " << PI * length * length << endl;
    }
};

double readValue(const char *prompt) {
    double value = 0;
    cout << prompt;
    cin >> value;
    return value;
}

int main() {
    Square square(readValue("Enter square side: "));
    square.printArea();

    Circle circle(readValue("Enter circle radius: "));
    circle.printArea();

    return 0;
}
