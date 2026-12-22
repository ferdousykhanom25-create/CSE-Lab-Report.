#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    explicit Number(int initialValue) : value(initialValue) {}

    friend Number operator+(const Number &number, int amount);
    friend Number operator-(int amount, const Number &number);

    void show() const {
        cout << "Result: " << value << endl;
    }
};

Number operator+(const Number &number, int amount) {
    return Number(number.value + amount);
}

Number operator-(int amount, const Number &number) {
    return Number(amount - number.value);
}

int main() {
    Number base(50);

    Number sum = base + 100;
    cout << "First Operation: ";
    sum.show();

    Number difference = 200 - base;
    cout << "Second Operation: ";
    difference.show();

    return 0;
}
