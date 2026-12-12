#include <iostream>
using namespace std;

int main() {
    int a = 10;

    int *ptr = &a;

    cout << a << endl;
    cout << *ptr;

    return 0;
}

// output:
// 10
// 10