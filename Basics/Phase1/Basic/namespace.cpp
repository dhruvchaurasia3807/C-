#include <iostream>
using namespace std;

namespace First {
    int a = 10;
}

namespace Second {
    int a = 20;
}

int main() {

    cout << First::a << endl;
    cout << Second::a;

    return 0;
}

// output:
// 10
// 20