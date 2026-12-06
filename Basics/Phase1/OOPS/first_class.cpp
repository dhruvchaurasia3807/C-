#include <iostream>
using namespace std;

class Student {

public:

    string name;
    int roll;

    void display() {
        cout << name << endl;
        cout << roll << endl;
    }
};

int main() {

    Student s1;

    s1.name = "Rahul";
    s1.roll = 101;

    s1.display();

    return 0;
}

// output:
// Rahul
// 101