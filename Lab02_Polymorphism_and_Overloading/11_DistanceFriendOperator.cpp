#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

    int totalInches() const {
        return feet * 12 + inches;
    }

public:
    Distance(int ft, int in) : feet(ft), inches(in) {}

    friend bool operator<(const Distance &left, const Distance &right);
};

bool operator<(const Distance &left, const Distance &right) {
    return left.totalInches() < right.totalInches();
}

int main() {
    Distance first(5, 6);
    Distance second(6, 2);

    if (first < second) {
        cout << "First distance is shorter" << endl;
    } else if (second < first) {
        cout << "Second distance is shorter" << endl;
    } else {
        cout << "Both distances are equal" << endl;
    }

    return 0;
}
