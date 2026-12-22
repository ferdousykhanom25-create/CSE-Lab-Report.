#include <iostream>
using namespace std;

class Complex {
private:
    double real;
    double imaginary;

public:
    Complex(double realPart, double imaginaryPart)
        : real(realPart), imaginary(imaginaryPart) {}

    Complex operator+(const Complex &other) const {
        return Complex(real + other.real, imaginary + other.imaginary);
    }

    bool operator==(const Complex &other) const {
        return real == other.real && imaginary == other.imaginary;
    }

    void show() const {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main() {
    Complex first(3, 4);
    Complex second(2, 5);
    Complex sum = first + second;

    cout << "Addition: ";
    sum.show();

    if (first == second) {
        cout << "Complex numbers are equal" << endl;
    } else {
        cout << "Complex numbers are not equal" << endl;
    }

    return 0;
}
