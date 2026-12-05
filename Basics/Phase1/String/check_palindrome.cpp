#include <iostream>
#include <string>
using namespace std;

int main() {

    string str = "MADAM";
    string rev = "";

    for(int i = str.length() - 1; i >= 0; i--) {

        rev = rev + str[i];

    }

    if(str == rev) {

        cout << "Palindrome";

    }
    else {

        cout << "Not Palindrome";

    }

    return 0;
}


// output:Palindrome