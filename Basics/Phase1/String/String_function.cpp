#include <iostream>
#include <string>
using namespace std;

int main() {

    string str = "Hello";

    str.append(" World");

    cout << str << endl;

    cout << str.length() << endl;

    cout << str.substr(0, 5);

    return 0;
}

// output:
// Hello World
// 11
// Hello