
#include <iostream>
using namespace std;

void print(int n) {

    if(n == 6) {       // Base condition
        return;
    }

    cout << n << endl;

    print(n + 1);      // Recursive call
}

int main() {

    print(1);

    return 0;
}

// output:
// 1
// 2
// 3
// 4
// 5