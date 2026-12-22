#include <iostream>
using namespace std;

class Vehicle {
public:
    void showVehicle() const {
        cout << "This is a Vehicle." << endl;
    }
};

class Car : public Vehicle {
public:
    void showCarDetails() const {
        cout << "Car Brand: Toyota" << endl;
        cout << "Number of Doors: 4" << endl;
    }
};

class Bus : public Vehicle {
public:
    void showBusDetails() const {
        cout << "Route Number: 10" << endl;
        cout << "Passenger Capacity: 40" << endl;
    }
};

int main() {
    Car car;
    Bus bus;

    cout << "Car Information" << endl;
    car.showVehicle();
    car.showCarDetails();

    cout << endl;

    cout << "Bus Information" << endl;
    bus.showVehicle();
    bus.showBusDetails();

    return 0;
}
