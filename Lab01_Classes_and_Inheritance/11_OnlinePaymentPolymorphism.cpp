#include <iostream>
using namespace std;

class Payment {
public:
    virtual void pay() const = 0;

    virtual ~Payment() {}
};

class CreditCardPayment : public Payment {
public:
    void pay() const override {
        cout << "Payment processed using Credit Card." << endl;
    }
};

class MobileBankingPayment : public Payment {
public:
    void pay() const override {
        cout << "Payment processed using Mobile Banking." << endl;
    }
};

void completePayment(const Payment &payment) {
    payment.pay();
}

int main() {
    CreditCardPayment cardPayment;
    MobileBankingPayment mobilePayment;

    completePayment(cardPayment);
    completePayment(mobilePayment);

    return 0;
}
