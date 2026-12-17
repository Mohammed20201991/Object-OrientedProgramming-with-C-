/*
Protected members can be accessed inside the base class and its derived classes, 
but cannot be accessed directly from main()
*/
#include <iostream>
#include <string>
using namespace std;
// Base class
class Employee {
protected:
    string name;
    double salary;
};

// Derived class
class Manager : public Employee {
public:
    void setData(string n, double s) {
        name = n;
        salary = s;
    }

    void display() {
        cout << "Employee Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Manager m1;
    m1.setData("Ali", 1500000);
    m1.display();
    // Cannot access protected members directly:
    // m1.name = "Ahmed";
    // m1.salary = 2000000;

    return 0;
}
/*
Employee Name: Ali
Salary: 1.5e+06
*/