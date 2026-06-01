#include<iostream>
using namespace std;


class Employee{
    protected:
        int employee_id;
        double base_salary;
    
    public:
        Employee(int id, double salary){
            employee_id = id;
            base_salary = salary;
        }

        virtual void display_info(){
            cout<<"The Employee Id Is:\t"<<employee_id<<" And Its Base Salary Is:\t"<<base_salary;
            cout<<"\nEmployee After 5% Bonus "<<(base_salary * 0.05) + base_salary;
        }
};

class Manager:public Employee{
    private:
        string department;

    public:
        Manager(int id, int salary, string dept): Employee(id, salary), department(dept) {}

        void display_info()override {
            Employee::display_info();
            cout<<"\nThe Department Is:\t"<<department;
            cout<<"\nManger After 10% Bonus "<<(base_salary * 0.10) + base_salary;
        }

};

class Regional_Director: public Manager{
    private:
        string region;

    public:
        Regional_Director(int id, int salary, string dept, string reg): Manager(id, salary, dept), region(reg){} 

        void display_info()override {
            Manager::display_info();
            cout<<"\nThe Region Is:\t"<<region;
            cout<<"\nRegional Director After 15% Bonus "<<(base_salary * 0.15) + base_salary;
        }
};


int main() {
    Employee e1(101, 50000);
    Manager m1(201, 80000, "Sales");
    Regional_Director r1(301, 120000, "Marketing", "South Asia");

    cout << "Employee Info:\n";
    e1.display_info();

    cout << "\nManager Info:\n";
    m1.display_info();

    cout << "\nRegional Director Info:\n";
    r1.display_info();

    return 0;
}