#include <iostream>
using namespace std;

class Smartphone {
public:
    virtual void takeSelfie() const = 0;
    virtual void makeCall() const = 0;

    virtual ~Smartphone() {}
};

class AndroidPhone : public Smartphone {
public:
    void takeSelfie() const override {
        cout << "Android is taking selfie." << endl;
    }

    void makeCall() const override {
        cout << "Android is making a call." << endl;
    }
};

class ApplePhone : public Smartphone {
public:
    void takeSelfie() const override {
        cout << "IPhone is taking selfie." << endl;
    }

    void makeCall() const override {
        cout << "IPhone is making a call." << endl;
    }
};

void usePhone(const Smartphone &phone) {
    phone.takeSelfie();
    phone.makeCall();
}

int main() {
    AndroidPhone android;
    ApplePhone iphone;

    usePhone(android);
    usePhone(iphone);

    return 0;
}
