
#include <iostream>
#include <string>
using namespace std;

// CPU class
class CPU {
private:
    string brand;
    double speed;

public:
    CPU(string b, double s) {
        brand = b;
        speed = s;
    }

    void displayCPU() {
        cout << "CPU Brand: " << brand << endl;
        cout << "CPU Speed: " << speed << " GHz" << endl;
    }
};

// Computer class
class Computer {
private:
    string model;
    CPU cpu;  // Composition: CPU is part of Computer

public:
    Computer(string m, string brand, double speed)
        : model(m), cpu(brand, speed) {
    }

    void displayComputer() {
        cout << "Computer Model: " << model << endl;
        cout << "\nCPU Information:" << endl;
        cpu.displayCPU();
    }
};

// Main function
int main() {

    Computer myComputer("Dell", "Intel Core i7", 3.8);

    myComputer.displayComputer();

    return 0;
}
