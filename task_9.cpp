#include <iostream>
using namespace std;

class BankAccount {
private:
    string accountNumber;
    double balance;
    int pin;

public:
    // Constructor
    BankAccount(string acc, double bal, int p) {
        accountNumber = acc;
        balance = bal;
        pin = p;
    }

    // Deposit function
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    // Withdraw function
    void withdraw(double amount, int enteredPin) {
        if (enteredPin != pin) {
            cout << "Incorrect PIN!" << endl;
            return;
        }

        if (amount > balance) {
            cout << "Insufficient balance!" << endl;
            return;
        }

        balance -= amount;
        cout << "Withdrawn: " << amount << endl;
    }

    // Getter
    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount acc("12345", 1000.0, 1111);

    acc.deposit(500);              // deposit
    acc.withdraw(300, 1111);       // correct pin
    acc.withdraw(2000, 1111);      // insufficient balance
    acc.withdraw(100, 1234);       // wrong pin

    cout << "Current Balance: " << acc.getBalance() << endl;

    return 0;
}