#include <iostream>
using namespace std;

class Vehicle {
protected:
    double dailyRate;
    double rentalDays;

    double totalCost() const {
        return dailyRate * rentalDays;
    }

public:
    Vehicle(double rate, double days) : dailyRate(rate), rentalDays(days) {}

    virtual void showRent() const {
        cout << "Vehicle rental cost" << endl;
    }

    virtual ~Vehicle() {}
};

class Car : public Vehicle {
public:
    Car(double rate, double days) : Vehicle(rate, days) {}

    void showRent() const override {
        cout << "Car Rent: " << totalCost() << endl;
    }
};

class Motorcycle : public Vehicle {
public:
    Motorcycle(double rate, double days) : Vehicle(rate, days) {}

    void showRent() const override {
        cout << "Motorcycle Rent: " << totalCost() << endl;
    }
};

int main() {
    Car car(2000, 3);
    Motorcycle motorcycle(500, 3);

    const Vehicle *rentals[] = {&car, &motorcycle};

    for (const Vehicle *rental : rentals) {
        rental->showRent();
    }

    return 0;
}
