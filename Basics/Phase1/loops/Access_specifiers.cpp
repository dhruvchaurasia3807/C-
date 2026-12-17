
#include <iostream>
using namespace std;

class Student {

public:
    string name = "Rahul";

private:
    int age = 20;

protected:
    int marks = 90;

public:
    void display() {
        cout << name << endl;
        cout << age << endl;
        cout << marks << endl;
    }
};

int main() {

    Student s1;

    cout << s1.name << endl;

    // cout << s1.age;    // Error: private
    // cout << s1.marks;  // Error: protected

    s1.display();

    return 0;
}

// output:
// Rahul
// Rahul
// 20
// 90