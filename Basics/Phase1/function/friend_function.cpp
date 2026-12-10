#include <iostream>
using namespace std;

class Number {

private:
    int a = 10;
    int b = 20;

public:
    friend void add(Number n);
};

void add(Number n) {

    cout << "Sum = " << n.a + n.b;

}

int main() {

    Number obj;

    add(obj);

    return 0;
}


// output:Sum = 30