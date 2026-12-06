#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int roll;
};

int main() {

    Student s1;
    Student s2;

    s1.name = "Rahul";
    s1.roll = 101;

    s2.name = "Rahul";
    s2.roll = 101;

    cout << s1.name << endl;
    cout << s2.name << endl;

    return 0;
}


// output:
// Rahul
// Rahul