/*
ssociation means that two independent classes are connected or interact with each other, but neither class owns the other.
teacher interacts with a student, but neither object owns the other.
*/
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;

public:
    Student(string name) {
        this->name = name;
    }

    string getName() {
        return name;
    }
};

class Teacher {
private:
    string name;

public:
    Teacher(string name) {
        this->name = name;
    }

    void teach(Student& student) {
        cout << name << " teaches "
             << student.getName() << endl;
    }
};

int main() {

    Student student1("Ali");

    Teacher teacher1("Ahmed");

    teacher1.teach(student1);

    return 0;
}
