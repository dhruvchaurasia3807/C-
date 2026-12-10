#include <iostream>
using namespace std;

class Student {
public:
    int roll = 10;

    void show() {
        cout << roll;
    }
};

int main() {
    Student s1;
    s1.show();

    return 0;
}

// output:10