#include <iostream>
using namespace std;

class Mobile {

public:
    int battery;

    void showBattery() {
        cout << battery << "%" << endl;
    }
};

int main() {

    Mobile m1;

    m1.battery = 80;

    m1.showBattery();

    m1.battery = 40;

    m1.showBattery();

    return 0;
}

// output:
// 80%
// 40%