#include <iostream>
using namespace std;

class Camera {
public:
    void takePhoto() {
        cout << "Photo taken" << endl;
    }
};

class Phone {
public:
    void makeCall() {
        cout << "Calling..." << endl;
    }
};

class SmartPhone : public Camera, public Phone {
};

int main() {
    SmartPhone s;
    s.takePhoto();
    s.makeCall();

    return 0;
}