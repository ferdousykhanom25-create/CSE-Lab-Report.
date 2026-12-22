#include <iostream>
#include <string>
using namespace std;

class Device {
protected:
    string code;

public:
    explicit Device(const string &deviceCode) : code(deviceCode) {}

    virtual void showDetails() const {
        cout << "Device Code: " << code << endl;
    }

    virtual ~Device() {}
};

class SecurityDevice : virtual public Device {
public:
    explicit SecurityDevice(const string &deviceCode) : Device(deviceCode) {}
};

class EnvironmentalDevice : virtual public Device {
public:
    explicit EnvironmentalDevice(const string &deviceCode)
        : Device(deviceCode) {}
};

class SmartHomeController : public SecurityDevice,
                            public EnvironmentalDevice {
public:
    explicit SmartHomeController(const string &deviceCode)
        : Device(deviceCode),
          SecurityDevice(deviceCode),
          EnvironmentalDevice(deviceCode) {}

    void showDetails() const override {
        cout << "Smart Home Controller" << endl;
        Device::showDetails();
    }
};

int main() {
    SmartHomeController controller("SH101");

    const Device &device = controller;
    device.showDetails();

    return 0;
}
