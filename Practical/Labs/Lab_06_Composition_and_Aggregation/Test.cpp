
#include <iostream>
using namespace std;

class Engine {
public:
    Engine() {
        cout << "Engine + " << endl;
    }

    ~Engine() {
        cout << "Engine - " << endl;
    }
};

class Car {
private:
    Engine e;

public:
    Car() {
        cout << "Car + " << endl;
    }

    ~Car() {
        cout << "Car - " << endl;
    }
};

int main() {

    {
        Car c1;
        Car c2;
    }

    cout << "Finished" << endl;

    return 0;
}

/*
Engine +
Car +
Engine +
Car +
Car -
Engine -
Car -
Engine -
Finished
*/