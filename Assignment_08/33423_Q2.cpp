#include<iostream>
using namespace std;


class Account {
    virtual double calculateInterest() = 0;
};

class SavingsAccount:public Account {
    private:
        double balance;
        double rate;
        int time;
    public:

        SavingsAccount(double b, double r, int t){
            balance = b;
            rate = r/100;
            time = t;

        }

        double calculateInterest()override {
            return balance * rate * (time/12.0);
        }
};

class CheckingAccount:public Account {
    private:
        double balance;
        double rate;
        double fees;
        int time;
    public:

        CheckingAccount(double b, double r, int t, double f){
            balance = b;
            rate = r/100;
            time = t;
            fees = f;

        }

        double calculateInterest()override {
            return (balance-fees) * rate * (time/12.0);
        }
};

int main(){
    SavingsAccount s(5000, 3, 6);
    CheckingAccount c(3000, 1.5, 6, 10);
    cout<<"Savings Account Interest:\t"<<s.calculateInterest()<<"\n";
    cout<<"Checking Account Interest:\t"<<c.calculateInterest()<<"\n";
}