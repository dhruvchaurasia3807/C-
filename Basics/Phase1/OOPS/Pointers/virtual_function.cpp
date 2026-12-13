#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal Sound";
    }
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog Barks";
    }
};

int main() {
    Animal *ptr;

    Dog d;

    ptr = &d;

    ptr->sound();

    return 0;
}

// output:Dog Barks