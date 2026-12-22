#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    string name;
    double price;

public:
    Product(const string &productName, double productPrice)
        : name(productName), price(productPrice) {}

    double operator-(const Product &other) const {
        return price - other.price;
    }
};

int main() {
    Product laptop("Laptop", 60000);
    Product mobile("Mobile", 30000);

    cout << "Price Difference: " << laptop - mobile << endl;

    return 0;
}
