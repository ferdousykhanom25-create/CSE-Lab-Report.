#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class Inventory {
private:
    string productName;
    int stock;

public:
    Inventory(const string &name, int quantity)
        : productName(name), stock(quantity) {}

    void purchase(int quantity) {
        if (quantity <= 0) {
            throw invalid_argument("Invalid Quantity!");
        }
        if (quantity > stock) {
            throw runtime_error("Insufficient Stock!");
        }

        stock -= quantity;
        cout << "Product: " << productName << endl;
        cout << "Purchase Successful" << endl;
        cout << "Remaining Stock: " << stock << endl;
    }
};

int main() {
    Inventory laptops("Laptop", 10);

    try {
        laptops.purchase(3);
    } catch (const invalid_argument &error) {
        cout << error.what() << endl;
    } catch (const runtime_error &error) {
        cout << error.what() << endl;
    }

    return 0;
}
