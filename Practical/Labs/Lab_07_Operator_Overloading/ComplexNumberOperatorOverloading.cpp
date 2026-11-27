// operator is a reserved keyword used to define overloaded operators
#include <iostream>
using namespace std;

class Complex {
private:
    int real;
    int imag;

public:
    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    // Overload +
    // Defines how two objects are added
    Complex operator+(Complex obj) {
        return Complex(real + obj.real,
                       imag + obj.imag);
    }

    // Overload -
    // Defines how two objects are subtracted
    Complex operator-(Complex obj) {
        return Complex(real - obj.real,
                       imag - obj.imag);
    }

    // Overload ==
    // Compares two objects
    bool operator==(Complex obj) {
        return (real == obj.real && imag == obj.imag);
    }

    // Overload !=
    // Checks whether two objects are different
    bool operator!=(Complex obj) {
        // this Refers to the current object
        return !(*this == obj);
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {

    Complex c1(5, 3);
    Complex c2(2, 1);

    Complex c3 = c1 + c2;
    Complex c4 = c1 - c2;

    cout << "Addition: ";
    c3.display();

    cout << "Subtraction: ";
    c4.display();

    cout << "Equal? " << (c1 == c2) << endl;
    cout << "Not Equal? " << (c1 != c2) << endl;

    return 0;
}

/*
Addition: 7 + 4i
Subtraction: 3 + 2i
Equal? 0
Not Equal? 1
*/