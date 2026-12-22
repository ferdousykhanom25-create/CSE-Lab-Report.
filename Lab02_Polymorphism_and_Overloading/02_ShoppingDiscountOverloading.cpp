#include <iostream>
using namespace std;

class DiscountCalculator {
public:
    double discount(double price) const {
        return discount(price, 10);
    }

    double discount(double price, double percentage) const {
        return price * percentage / 100;
    }

    double discount(double price, double percentage, double coupon) const {
        return discount(price, percentage) + coupon;
    }
};

int main() {
    DiscountCalculator calculator;

    cout << "Discount: " << calculator.discount(1000) << endl;
    cout << "Discount: " << calculator.discount(1000, 20) << endl;
    cout << "Discount: " << calculator.discount(1000, 20, 50) << endl;

    return 0;
}
