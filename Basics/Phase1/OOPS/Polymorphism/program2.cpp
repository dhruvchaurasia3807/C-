#include <iostream>
using namespace std;

class Shape {
public:
    virtual void show() {
        cout << "This is a shape" << endl;
    }
};

class Circle : public Shape {
public:
    void show() override {
        cout << "This is a circle";
    }
};

int main() {
    Shape *ptr;

    Circle c;

    ptr = &c;

    ptr->show();

    return 0;
}

// output:This is a circle