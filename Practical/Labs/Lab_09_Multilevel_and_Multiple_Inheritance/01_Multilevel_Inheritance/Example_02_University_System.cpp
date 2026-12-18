#include <iostream>
using namespace std;

class University {
public:
    string universityName = "University of Fallujah";
};

class College : public University {
public:
    string collegeName = "Information Technology";
};

class Department : public College {
public:
    void display() {
        cout << universityName << endl;
        cout << collegeName << endl;
        cout << "Department: AI" << endl;
    }
};

int main() {
    Department d;
    d.display();
    return 0;
}