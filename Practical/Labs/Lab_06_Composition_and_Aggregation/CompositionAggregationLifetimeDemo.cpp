// 1. Composition – Strong ownership Example: House and Room
#include <iostream>
using namespace std;

class Room {
public:
    Room() {
        cout << "Room is created." << endl;
    }

    ~Room() {
        cout << "Room is destroyed." << endl;
    }
};

class House {
private:
    Room room;  // Composition

public:
    House() {
        cout << "House is created." << endl;
    }

    ~House() {
        cout << "House is destroyed." << endl;
    }
};

int main() {

    cout << "Main starts" << endl;

    {
        House h1;
        cout << "Inside block" << endl;
    }

    cout << "Main ends" << endl;

    return 0;
}
/*
Main starts
Room is created.
House is created.
Inside block
House is destroyed.
Room is destroyed.
Main ends
*/

/*
2. Aggregation – Independent lifetime (Example: University and Professor)

#include <iostream>
using namespace std;

class Professor {
public:
    Professor() {
        cout << "Professor is created." << endl;
    }

    ~Professor() {
        cout << "Professor is destroyed." << endl;
    }
};

class University {
private:
    Professor* professor;  // Aggregation

public:
    University(Professor* p) {
        professor = p;
        cout << "University is created." << endl;
    }

    ~University() {
        cout << "University is destroyed." << endl;
    }
};

int main() {

    cout << "Main starts" << endl;

    Professor p1;

    {
        University u1(&p1);
        cout << "Inside block" << endl;
    }

    cout << "Professor still exists" << endl;

    cout << "Main ends" << endl;

    return 0;
}

*/

/*
Main starts
Professor is created.
University is created.
Inside block
University is destroyed.
Professor still exists
Main ends
Professor is destroyed.
*/