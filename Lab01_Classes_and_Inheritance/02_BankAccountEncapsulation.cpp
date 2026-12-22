#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string holderName;
    double balance;

public:
    BankAccount() : accountNumber(0), balance(0) {}

    void setAccountNumber(int number) {
        accountNumber = number;
    }

    void setHolderName(const string &name) {
        holderName = name;
    }

    void setBalance(double amount) {
        if (amount < 0) {
            cout << "Invalid balance!" << endl;
            return;
        }
        balance = amount;
    }

    int getAccountNumber() const {
        return accountNumber;
    }

    string getHolderName() const {
        return holderName;
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount account;
    account.setAccountNumber(12345);
    account.setHolderName("Rahim");
    account.setBalance(5000);

    cout << "Bank Account Information" << endl;
    cout << "Account Number: " << account.getAccountNumber() << endl;
    cout << "Account Holder: " << account.getHolderName() << endl;
    cout << "Balance: " << account.getBalance() << endl;

    return 0;
}
