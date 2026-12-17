// Public members of the base class remain public in the derived class when using public inheritance.
#include <iostream>
#include <string>
using namespace std;
// Base class
class Person {
public:
    string name;
    int age;

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived class
class Student : public Person {
public:
    int studentID;

    void displayStudent() {
        displayPerson();

        cout << "Student ID: " << studentID << endl;
    }
};

int main() {
    Student s1;

    s1.name = "Ahmed";
    s1.age = 20;
    s1.studentID = 25001;

    s1.displayStudent();

    return 0;
}
