#include <iostream>
#include <string>

using namespace std;

class Employee {
private:
    string first_name;
    string last_name;
    double monthly_salary;

public:
    Employee(string f, string l, double s) {
        first_name = f;
        last_name = l;
        if (s > 0)
            monthly_salary = s;
        else
            monthly_salary = 0.0;
    }

    double get_monthly_salary() {
        return monthly_salary;
    }

    void set_monthly_salary(double s) {
        if (s > 0)
            monthly_salary = s;
        else
            monthly_salary = 0.0;
    }

    double get_yearly_salary() {
        return monthly_salary * 12;
    }
};

int main() {

    Employee e1("Ali", "Khan", 50000);
    Employee e2("Sara", "Ahmed", 60000);

    cout << e1.get_yearly_salary() << "\n";
    cout << e2.get_yearly_salary() << "\n";

    e1.set_monthly_salary(e1.get_monthly_salary() * 1.10);
    e2.set_monthly_salary(e2.get_monthly_salary() * 1.10);

    cout << e1.get_yearly_salary() << "\n";
    cout << e2.get_yearly_salary() << "\n";

}
