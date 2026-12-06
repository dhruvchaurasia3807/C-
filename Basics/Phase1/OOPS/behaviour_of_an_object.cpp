#include <iostream>
using namespace std;

class Car {

public:

    void start() {
        cout << "Car started" << endl;
    }

    void stop() {
        cout << "Car stopped" << endl;
    }
};

int main() {

    Car c1;

    c1.start();
    c1.stop();

    return 0;
}

// output;
// Car started
// Car stopped