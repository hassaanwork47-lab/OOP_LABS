#include<iostream>
using namespace std;


class Person {
    protected:
        string name;
        string cnic;

        Person(string n, string c){
            name = n;
            cnic = c;
        }
    
    public:
        virtual void display_info(){
            cout<<name<<" cnic number is "<<cnic;
        }
};

class Student: public Person{
    private:
        string roll_number;
        double GPA;

    public:
        Student(string n, string c, string roll, double g)
        : Person(n, c), roll_number(roll), GPA(g) {}

        void display_info() override {
            Person::display_info();
            cout<<"\nThe GPA OF Specified Roll Number "<<roll_number<<" is "<<GPA;
        }
};

class Lecturer: public Person {
    private:
        string employee_id;
        string department;
    
        public:
        Lecturer(string n, string c, string id, string dept)
        : Person(n, c), employee_id(id), department(dept) {}

        void display_info() override {
            cout<<"The Lecturer Employee ID Is "<<employee_id<<" And The Department Is "<<department;
        }

};

int main(){
    Student s1("Ali Khan", "42101-1234567-1", "22-CS-101", 3.75);
    Lecturer l1("Dr.Ahmed", "42101-7654321-2", "EMP-900", "Computer Science");

    cout << "Student Information:\n";
    s1.display_info();

    cout << "\nLecturer Information:\n";
    l1.display_info();

}