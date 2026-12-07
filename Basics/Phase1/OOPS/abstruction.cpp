#include <iostream>
using namespace std;

class ATM {

private:
    int pin = 1234;

public:

    void checkPin(int enteredPin) {

        if (enteredPin == pin) {
            cout << "Correct PIN";
        }
        else {
            cout << "Incorrect PIN";
        }
    }
};

int main() {

    ATM a1;

    a1.checkPin(1234);

    return 0;
}

// output:
// Correct PINg