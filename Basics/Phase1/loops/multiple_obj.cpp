
#include <iostream>
using namespace std;

class Student {

public:
    string name;
    int age;

    void display() {
        cout << name << " " << age << endl;
    }
};

int main() {

    Student s1, s2;

    s1.name = "Rahul";
    s1.age = 20;

    s2.name = "Amit";
    s2.age = 21;

    s1.display();
    s2.display();

    return 0;
}

// output:
// Rahul 20
// Amit 21