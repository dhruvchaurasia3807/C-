
#include <iostream>
using namespace std;

class Bank {

private:
    int balance = 5000;

public:
    void showBalance() {
        cout << "Balance: " << balance;
    }
};

int main() {

    Bank b1;

    b1.showBalance();

    // cout << b1.balance;  // Error: private member

    return 0;
}


// output:
// Balance: 5000