#include <iostream>
using namespace std;

enum class Color {
    Red,
    Green,
    Blue
};

int main() {

    Color c = Color::Red;

    cout << (int)c;

    return 0;
}

// output:0