// base class : person (data member: employees id, memeber functions: getData, display data).
// derived class: admin and accounts(get data, display)(new function bonus)
// bonus implementation: annual bonus of 5% of monthly income ,
// amdins and accounts will store these empyees name and monthly income
// display info: employee id + name + monthly income + bonus amount they received



#include<iostream>
using namespace std;


class Person { 
    private:
        int employee_id;

    public:
        virtual void get_data(){
            cout<<"Enter Your Employee ID:\t";
            cin>>employee_id;
        }
        
        virtual void display(){
            cout<<"Emplyee ID:\t"<<employee_id;
        }
};

class Admin: public Person{
    private:
        char name[50];
        float monthly_income;
    public:
        void get_data()override{
            Person::get_data();
            cout<<"Enter Name:\t";
            cin>>name;
            cout<<"Monthy Income:\t";
            cin>>monthly_income;
        }

        float bonus(){
            return monthly_income * 0.05;
        }

        void display()override{
            cout<<"\nAdmin Employee:\n";
            Person::display();
            cout<<"\nName:\t"<<name;
            cout<<"\nMonthly Income:\t"<<monthly_income;
            cout<<"\nBonus:\t"<<bonus();
        }
};

class Accounts: public Person{
    private:
        char name[50];
        float monthly_income;
    public:
        void get_data()override{
            Person::get_data();
            cout<<"Enter Name:\t";
            cin>>name;
            cout<<"Monthy Income:\t";
            cin>>monthly_income;
        }

        float bonus(){
            return monthly_income * 0.05;
        }

        void display()override{
            cout<<"\nAccounts Employee:\n";
            Person::display();
            cout<<"\nName:\t"<<name;
            cout<<"\nMonthly Income:\t"<<monthly_income;
            cout<<"\nBonus:\t"<<bonus();
        }
};

int main(){
    
    Admin a1;
    Accounts ac1;

    cout<<"Enter Admin Details:\n";
    a1.get_data();
    cout<<"\nEnter Accounts Details\n";
    ac1.get_data();
    cout<<"Employee Details:\n";
    a1.display();
    ac1.display();

}