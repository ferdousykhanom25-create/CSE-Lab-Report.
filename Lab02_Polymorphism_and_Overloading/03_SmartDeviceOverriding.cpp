#include <iostream>
using namespace std;

class SmartDevice {
public:
    virtual void turnOn() const {
        cout << "Smart device is turned on" << endl;
    }

    virtual ~SmartDevice() {}
};

class SmartLight : public SmartDevice {
public:
    void turnOn() const override {
        cout << "Smart light is turned on" << endl;
    }
};

class SmartFan : public SmartDevice {
public:
    void turnOn() const override {
        cout << "Smart fan is turned on" << endl;
    }
};

void activate(const SmartDevice &device) {
    device.turnOn();
}

int main() {
    SmartLight light;
    SmartFan fan;

    activate(light);
    activate(fan);

    return 0;
}
