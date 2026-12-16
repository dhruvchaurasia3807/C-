
#include <iostream>
using namespace std;

enum TrafficLight {
    Red = 1,
    Yellow = 2,
    Green = 3
};

int main() {

    TrafficLight signal = Red;

    if(signal == Red) {
        cout << "Stop";
    }
    else if(signal == Yellow) {
        cout << "Wait";
    }
    else {
        cout << "Go";
    }

    return 0;
}

// output:Stop