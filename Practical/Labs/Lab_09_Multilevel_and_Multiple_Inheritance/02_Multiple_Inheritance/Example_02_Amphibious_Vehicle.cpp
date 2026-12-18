#include <iostream>
using namespace std;

class LandVehicle {
public:
    void drive() {
        cout << "Driving on land" << endl;
    }
};

class WaterVehicle {
public:
    void sail() {
        cout << "Moving on water" << endl;
    }
};

class AmphibiousVehicle : public LandVehicle,
                          public WaterVehicle {
};

int main() {
    AmphibiousVehicle v;
    v.drive();
    v.sail();

    return 0;
}