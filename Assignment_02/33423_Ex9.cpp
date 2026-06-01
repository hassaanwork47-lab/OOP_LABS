#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string name;
    string account_number;
    double balance;

public:
    BankAccount(string name, string account_number, double balance) {
        this->name = name;
        this->account_number = account_number;
        this->balance = balance;
    }

    void set_name(string name) {
        this->name = name;
    }

    string get_name() {
        return this->name;
    }

    void set_account_number(string account_number) {
        this->account_number = account_number;
    }

    string get_account_number() {
        return this->account_number;
    }

    void deposit(double amount) {
        if (amount > 0) {
            this->balance = this->balance + amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Invalid deposit amount\n";
        }
    }

    void withdraw(double amount) {
        if (amount > 0) {
            if (amount <= this->balance) {
                this->balance = this->balance - amount;
                cout << "Withdrawn: " << amount << endl;
            } else {
                cout << "Insufficient balance\n";
            }
        } else {
            cout << "Invalid withdrawal amount\n";
        }
    }

    void display() {
        cout << "Bank Account Information\n";
        cout << "Name: " << this->name << endl;
        cout << "Account #: " << this->account_number << endl;
        cout << "Balance: " << this->balance << endl;
        cout << endl;
    }
};

int main() {

    BankAccount account1("Ali Khan", "AC1001", 5000);

    account1.display();

    account1.deposit(1500);
    account1.withdraw(2000);

    account1.display();

    account1.withdraw(6000);

}
