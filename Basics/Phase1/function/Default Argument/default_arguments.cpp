#include <iostream>
using namespace std;

void display(int a = 10) {

    cout << a;

}

int main() {

    display();

    cout << endl;

    display(50);

    return 0;
}

// output:
// 10
// 50