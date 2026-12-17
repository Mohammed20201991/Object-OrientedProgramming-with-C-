
#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    int publicValue = 10;

protected:
    int protectedValue = 20;

private:
    int privateValue = 30;
};

// Public Inheritance
class Dog : public Animal {
public:
    void display() {
        cout << "Public Inheritance:" << endl;
        cout << "Public: " << publicValue << endl;
        cout << "Protected: " << protectedValue << endl;

        // privateValue cannot be accessed
    }
};
// Protected Inheritance
class Cat : protected Animal {
public:
    void display() {
        cout << "\nProtected Inheritance:" << endl;
        cout << "Public: " << publicValue << endl;
        cout << "Protected: " << protectedValue << endl;
    }
};

// Private Inheritance
class Bird : private Animal {
public:
    void display() {
        cout << "\nPrivate Inheritance:" << endl;
        cout << "Public: " << publicValue << endl;
        cout << "Protected: " << protectedValue << endl;
    }
};

int main() {
    Dog d;
    Cat c;
    Bird b;

    d.display();
    c.display();
    b.display();

    // Public inheritance:
    d.publicValue = 100;  // Allowed

    // Protected inheritance:
    // c.publicValue = 100; // Not allowed

    // Private inheritance:
    // b.publicValue = 100; // Not allowed

    return 0;
}
