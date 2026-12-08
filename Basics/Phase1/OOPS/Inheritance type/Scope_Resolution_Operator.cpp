// hybrid inheritance using scope resolution oparator

#include <iostream>
using namespace std;

class A {
public:
    void show() {
        cout << "Class A" << endl;
    }
};

class B : public A {};

class C : public A {};

class D : public B, public C {};

int main() {

    D obj;

    obj.B::show();  // Call show() through B
    obj.C::show();  // Call show() through C

    return 0;
}

// output:
// Class A
// Class A