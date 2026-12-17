#include <iostream>
using namespace std;

class Date {
public:
    int day, month, year;

    Date(int d, int m, int y) {
        day = d;
        month = m;
        year = y;
    }

    bool operator==(Date d) {
        return day == d.day &&
               month == d.month &&
               year == d.year;
    }
};

int main() {
    Date d1(14, 12, 2026);
    Date d2(14, 12, 2026);

    if (d1 == d2)
        cout << "Same Date";
    else
        cout << "Different Dates";
}
