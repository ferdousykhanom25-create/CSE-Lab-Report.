#include <iostream>
using namespace std;

class ResultCalculator {
public:
    int total(int first, int second) const {
        return first + second;
    }

    int total(int first, int second, int third) const {
        return total(first, second) + third;
    }

    double total(double first, double second) const {
        return first + second;
    }
};

int main() {
    ResultCalculator calculator;

    cout << "Total of two subjects: " << calculator.total(80, 75) << endl;
    cout << "Total of three subjects: " << calculator.total(80, 75, 90) << endl;
    cout << "Total of double marks: " << calculator.total(85.5, 90.5) << endl;

    return 0;
}
