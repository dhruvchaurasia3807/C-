
#include <iostream>
using namespace std;

class India {
public:
    int sum(int a, int b, int c) {
        return a + b + c;
    }
};

int main() {
    India a;

    int result = a.sum(10, 20, 30);

    cout << "Sum = " << result;

    return 0;
}

// output:Sum = 60