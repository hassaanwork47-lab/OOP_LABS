#include<iostream>
using namespace std;

class BankAccount{
    private:
        double balance = 45000;

    public:

        double get_balance(){
            return balance;
        }

};

class SavingsAccount: protected BankAccount{
    public:
        double add_interest(double rate){
            double result = (get_balance() * (rate/100));
            return result;
        }
};

int main(){
    SavingsAccount obj;
    cout<<"After Adding Interest The Balance Is:\t"<<obj.add_interest(8);
    // obj.get_balance(); cant be access beacuse of protected inheritance and we know that public memebers of base class becomes protected in the derived class

}