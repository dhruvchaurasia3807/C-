#include <iostream>
using namespace std;

class Student {
private:
    int marks = 90;

protected:
    int roll = 10;

public:
    void show() {
        cout << marks << endl;
        cout << roll;
    }
};

int main() {
    Student s1;
    s1.show();

    return 0;
}

// output:
// 90
// 10