#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string name;
    int age;
    string id;
    string gender;
    int prog;
    int marks[5];
    double gpa;
    double cgpa;

    char grade(int m)
    {
        if(m >= 90)
        {
            return 'A';
        }
        else if(m >= 80)
        {
            return 'B';
        }
        else if(m >= 70)
        {
            return 'C';
        }
        else if(m >= 60)
        {
            return 'D';
        }
        else
        {
            return 'F';
        }
    }

    double gradePoint(int m)
    {
        char g = grade(m);
        if(g == 'A')
        {
            return 4.0;
        }
        else if(g == 'B')
        {
            return 3.0;
        }
        else if(g == 'C')
        {
            return 2.0;
        }
        else if(g == 'D')
        {
            return 1.0;
        }
        else
        {
            return 0.0;
        }
    }

public:
    Student() {}

    Student(string n, int a, string i, string g, int p, int m[])
    {
        name = n;
        age = a;
        id = i;
        gender = g;
        prog = p;
        for(int k = 0; k < 5; k++)
        {
            marks[k] = m[k];
        }
        calculateGPA();
        cgpa = gpa;
    }

    Student(const Student &s)
    {
        name = s.name;
        age = s.age;
        id = s.id;
        gender = s.gender;
        prog = s.prog;
        for(int k = 0; k < 5; k++)
        {
            marks[k] = s.marks[k];
        }
        gpa = s.gpa;
        cgpa = s.cgpa;
    }

    void calculateGPA()
    {
        double total = gradePoint(prog);
        for(int k = 0; k < 5; k++)
        {
            total = total + gradePoint(marks[k]);
        }
        gpa = total / 6;
    }

    void displayProfile()
    {
        cout << "\nStudent Profile\n";
        cout << "Name: " << name << "\n";
        cout << "Age: " << age << "\n";
        cout << "ID: " << id << "\n";
        cout << "Gender: " << gender << "\n";
    }

    void displayMarksAndGrades()
    {
        cout << "\nMarks and Grades\n";
        cout << "Programming Fundamentals: " << prog << " Grade: " << grade(prog) << "\n";
        for(int k = 0; k < 5; k++)
        {
            cout << "Course " << k+1 << ": " << marks[k] << " Grade: " << grade(marks[k]) << "\n";
        }
    }

    void displayGPAandCGPA()
    {
        cout << "\nGPA: " << gpa << "\n";
        cout << "CGPA: " << cgpa << "\n";
    }
};

int main()
{
    string n, i, g;
    int a, p, m[5];

    cout << "Enter student name: ";
    getline(cin, n);
    cout << "Enter age: ";
    cin >> a;
    cin.ignore();
    cout << "Enter student ID: ";
    getline(cin, i);
    cout << "Enter gender: ";
    getline(cin, g);
    cout << "Enter marks in Programming Fundamentals: ";
    cin >> p;
    for(int k = 0; k < 5; k++)
    {
        cout << "Enter marks in Course " << k+1 << ": ";
        cin >> m[k];
    }

    Student s1(n, a, i, g, p, m);
    Student s2 = s1;

    s1.displayProfile();
    s1.displayMarksAndGrades();
    s1.displayGPAandCGPA();

    cout << "\nCopied Student Record:\n";
    s2.displayProfile();
    s2.displayMarksAndGrades();
    s2.displayGPAandCGPA();

}
