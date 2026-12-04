#include <iostream>
#include <string>
using namespace std;

int main() {

    string name;

    cout << "Enter your name: ";

    getline(cin, name);

    cout << name;

    return 0;
}

// input: Enter your name : bob
// output: bob