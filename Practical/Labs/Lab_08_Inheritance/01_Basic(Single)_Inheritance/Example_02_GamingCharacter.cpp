
#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public:
    string brand;
    int speed;

    void showStatus() {
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << " km/h" << endl;
    }
};

// Car inherits from Vehicle
class Car : public Vehicle {
public:
    void drive() {
        cout << brand << " is driving!" << endl;
    }
};

int main() {
    Car myCar;

    myCar.brand = "Toyota";
    myCar.speed = 120;

    myCar.showStatus();
    myCar.drive();

    return 0;
}

/*
Brand: Toyota
Speed: 120 km/h
Toyota is driving!
*/