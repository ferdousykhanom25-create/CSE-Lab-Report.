#include <iostream>
using namespace std;

class Temperature {
private:
    double degree;

public:
    explicit Temperature(double value) : degree(value) {}

    Temperature operator-() const {
        return Temperature(-degree);
    }

    void show() const {
        cout << "Temperature: " << degree << endl;
    }
};

int main() {
    Temperature original(25);
    Temperature negated = -original;

    cout << "Original ";
    original.show();

    cout << "Modified ";
    negated.show();

    return 0;
}
