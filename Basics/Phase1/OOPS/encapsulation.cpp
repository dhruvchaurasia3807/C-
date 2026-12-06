#include <iostream>
using namespace std;

class BankAccount {

private:
    int balance = 5000;

public:

    void deposit(int amount) {

        if (amount > 0) {
            balance = balance + amount;
        }
    }

    void display() {
        cout << "Balance: " << balance;
    }
};

int main() {

    BankAccount b1;

    b1.deposit(2000);

    b1.display();

    return 0;
}


// output:
// Balance: 7000