#include <iostream>
#include <string>
using namespace std;

struct Shape {
    string color;

    double area() const {
        return 0.0;
    }
};

struct Rectangle : Shape { // public inheritance by default
    double width;
    double height;

    double area() const {
        return width * height;
    }
};

int main() {
    Rectangle r;
    r.color = "blue";   // inherited from Shape
    r.width = 4.0;
    r.height = 5.0;

    cout << r.color << " rectangle area: " << r.area() << '\n';
    return 0;
}

// ref: https://stackoverflow.com/questions/979211/struct-inheritance-in-c