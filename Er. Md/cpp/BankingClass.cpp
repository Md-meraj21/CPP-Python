#include <iostream>
#include <string>
using namespace std;

class Banking {
private:
    double AccountNum;
    double balance;

public:
    string AccountHolder;

    Banking(int accnum, string holder, double initialBalance) {
        AccountNum = accnum;
        AccountHolder = holder;
        balance = initialBalance;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit done: " << amount << endl;
        } else {
            cout << "Invalid amount" << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdraw successful: " << amount << endl;
        } else {
            cout << "Can't withdraw" << endl;
        }
    }

    void display() const {
        cout << "Account Holder: " << AccountHolder << endl;
        cout << "Account Number: " << AccountNum << endl;
        cout << "Your Balance: " << balance << endl;
    }
};

int main() {
    Banking account(12345, "Modi", 12345.8);
    account.display();
    account.deposit(123.7);
    account.display();
    account.withdraw(4356.9);
    account.display();
    return 0;
}

