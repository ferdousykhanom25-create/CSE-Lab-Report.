#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    explicit BankAccount(double amount) : balance(amount) {}

    BankAccount operator+(const BankAccount &other) const {
        return BankAccount(balance + other.balance);
    }

    void showTotal() const {
        cout << "Total Balance: " << balance << endl;
    }
};

int main() {
    BankAccount savings(5000);
    BankAccount current(3000);

    BankAccount combined = savings + current;
    combined.showTotal();

    return 0;
}
