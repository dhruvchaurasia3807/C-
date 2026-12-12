#include <iostream>
using namespace std;

class Student {
public:
    int age = 20;
};

int main() {
    Student s1;

    Student *ptr = &s1;

    cout << ptr->age;

    return 0;
}

// output:20