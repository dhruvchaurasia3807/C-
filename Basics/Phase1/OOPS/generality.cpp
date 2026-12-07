#include <iostream>
using namespace std;

class Calculator {

public:

    int add(int a, int b) {
        return a + b;
    }

    int subtract(int a, int b) {
        return a - b;
    }

    int multiply(int a, int b) {
        return a * b;
    }
};

int main() {

    Calculator c1;

    cout << c1.add(10, 5) << endl;
    cout << c1.subtract(10, 5) << endl;
    cout << c1.multiply(10, 5);

    return 0;
}

// output:
// 15
// 5
// 50