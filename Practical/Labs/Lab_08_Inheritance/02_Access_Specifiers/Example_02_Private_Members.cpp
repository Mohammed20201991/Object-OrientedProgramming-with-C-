/* 
Private members of a base class cannot be accessed directly by the derived class.
However, they can be accessed through public or protected member functions of the base class.
*/
#include <iostream>
#include <string>
using namespace std;
// Base class
class Account {
private:
    double balance;

public:
    void setBalance(double b) {
        balance = b;
    }

    double getBalance() {
        return balance;
    }
};
// Derived class
class SavingsAccount : public Account {
public:
    void displayBalance() {
        cout << "Account Balance: "
             << getBalance() << endl;
    }
};

int main() {
    SavingsAccount account;
    account.setBalance(1500);
    account.displayBalance();
    // Cannot access balance directly:
    // account.balance = 2000;
    return 0;
}
