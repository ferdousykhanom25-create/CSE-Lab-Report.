#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    explicit BankAccount(double initialBalance) : balance(initialBalance) {}

    void withdraw(double amount) {
        if (amount <= 0) {
            throw invalid_argument("Invalid Amount!");
        }
        if (amount > balance) {
            throw runtime_error("Insufficient Balance!");
        }

        balance -= amount;
        cout << "Withdrawal Successful" << endl;
        cout << "Remaining Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account(5000);

    try {
        account.withdraw(2000);
    } catch (const invalid_argument &error) {
        cout << error.what() << endl;
    } catch (const runtime_error &error) {
        cout << error.what() << endl;
    } catch (...) {
        cout << "Unknown Error" << endl;
    }

    return 0;
}
