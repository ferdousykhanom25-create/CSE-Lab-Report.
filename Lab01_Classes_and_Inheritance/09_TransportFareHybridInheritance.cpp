#include <iostream>
using namespace std;

class Vehicle {
public:
    void showVehicle() const {
        cout << "This is a Vehicle." << endl;
    }
};

class Fare {
public:
    void showFare() const {
        cout << "Transportation Fare: 50 Taka" << endl;
    }
};

class Car : public Vehicle {
public:
    void showCar() const {
        cout << "This is a Car." << endl;
    }
};

class Bus : public Vehicle, public Fare {
public:
    void showBus() const {
        cout << "This is a Bus." << endl;
    }
};

int main() {
    Car car;
    Bus bus;

    cout << "Car Information" << endl;
    car.showVehicle();
    car.showCar();

    cout << endl;

    cout << "Bus Information" << endl;
    bus.showVehicle();
    bus.showFare();
    bus.showBus();

    return 0;
}
