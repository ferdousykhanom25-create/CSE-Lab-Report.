#include <iostream>
using namespace std;

class LandVehicle {
public:
    void showLandAbility() const {
        cout << "This vehicle can travel on land." << endl;
    }
};

class WaterVehicle {
public:
    void showWaterAbility() const {
        cout << "This vehicle can travel on water." << endl;
    }
};

class AmphibiousVehicle : public LandVehicle, public WaterVehicle {
public:
    void showType() const {
        cout << "This is an Amphibious Vehicle." << endl;
    }
};

int main() {
    AmphibiousVehicle vehicle;

    vehicle.showLandAbility();
    vehicle.showWaterAbility();
    vehicle.showType();

    return 0;
}
