#include <iostream>
using namespace std;

class Device {
public:
    void turnOn() {
        cout << "Device is ON" << endl;
    }
};

class SmartDevice : public Device {
public:
    void connectWiFi() {
        cout << "WiFi connected" << endl;
    }
};

class SmartPhone : public SmartDevice {
public:
    void makeCall() {
        cout << "Making a call..." << endl;
    }
};

int main() {
    SmartPhone phone;
    phone.turnOn();
    phone.connectWiFi();
    phone.makeCall();

    return 0;
}