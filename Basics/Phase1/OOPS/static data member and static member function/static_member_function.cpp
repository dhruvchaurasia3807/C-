#include <iostream>
using namespace std;

class Student {
public:
    static int count; //static data member

    Student() {  //constructor
        count++;
    }

    static void show() { //static member function
        cout << count;
    }
};

int Student::count = 0;

int main() {
    Student s1, s2, s3;

    Student::show();

    return 0;
}

// output:3