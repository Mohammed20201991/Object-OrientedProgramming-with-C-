#include <iostream>
using namespace std;

class Time {
public:
    int hours, minutes;

    Time(int h, int m) {
        hours = h;
        minutes = m;
    }

    Time operator+(Time t) {
        int total = hours * 60 + minutes +
                    t.hours * 60 + t.minutes;

        return Time(total / 60, total % 60);
    }

    void display() {
        cout << hours << " hours, " << minutes << " minutes";
    }
};

int main() {
    Time t1(2, 40), t2(1, 30);

    Time t3 = t1 + t2;

    t3.display();
}