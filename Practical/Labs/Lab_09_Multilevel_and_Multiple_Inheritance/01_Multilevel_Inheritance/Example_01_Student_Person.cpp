#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
};

class Student : public Person {
public:
    int studentID;
};

class AIStudent : public Student {
public:
    void display() {
        cout << "Name: " << name << endl;
        cout << "ID: " << studentID << endl;
    }
};

int main() {
    AIStudent s;
    s.name = "Ahmed";
    s.studentID = 25001;

    s.display();
    return 0;
}