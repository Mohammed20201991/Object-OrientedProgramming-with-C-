/*
In C++, one class can be composed of multiple classes, and the same class can be reused inside several 
other classes.Composition with multiple classes
*/

#include <iostream>
#include <string>
using namespace std;

// Class 1
class Engine {
private:
    string engineType;

public:
    Engine(string engineType) {
        this->engineType = engineType;
    }

    string getEngineType() {
        return engineType;
    }
};

// Class 2
class Car {
private:
    string carName;
    int releaseDate;
    Engine engine;

public:
    Car(string carName, int releaseDate, string engineType)
        : engine(engineType) {

        this->carName = carName;
        this->releaseDate = releaseDate;
    }

    void getCarInfo() {
        cout << "\n--- Car Information ---" << endl;
        cout << "Car Name: " << carName << endl;
        cout << "Release Date: " << releaseDate << endl;
        cout << "Engine: " << engine.getEngineType() << endl;
    }
};

// Class 3
class Motorcycle {
private:
    string brand;
    int model;
    Engine engine;

public:
    Motorcycle(string brand, int model, string engineType)
        : engine(engineType) {

        this->brand = brand;
        this->model = model;
    }

    void getMotorcycleInfo() {
        cout << "\n--- Motorcycle Information ---" << endl;
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Engine: " << engine.getEngineType() << endl;
    }
};

int main() {

    Car car1("Toyota", 2024, "V6");

    Motorcycle bike1("Honda", 2025, "150cc"); // cc stands for cubic centimeters

    car1.getCarInfo();

    bike1.getMotorcycleInfo();

    return 0;
}

/*
--- Car Information ---
Car Name: Toyota
Release Date: 2024
Engine: V6

--- Motorcycle Information ---
Brand: Honda
Model: 2025
Engine: 150cc
*/