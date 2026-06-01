#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;

struct Student {
    string name;
    double score;
};

int main(){
    vector<Student> students = {
        {"Ali",   85},
        {"Sara",  63},
        {"Umar",  49},
        {"Hina",  91},
        {"Bilal", 70},
        {"Zara",  30}
    };

    vector<string> grades(students.size());
    transform(students.begin(), students.end(), grades.begin(), [](Student s){
        if(s.score >= 80) return string("A");
        if(s.score >= 65) return string("B");
        if(s.score >= 50) return string("C");
        return string("F");
    });

    vector<double> curved(students.size());
    transform(students.begin(), students.end(), curved.begin(), [](Student s){
        return min(s.score + 5, 100.0);
    });

    vector<string> combined(students.size());
    transform(
        students.begin(), students.end(),
        grades.begin(),
        combined.begin(),
        [](Student s, string g){
            return s.name + ": " + g;
        }
    );

    cout<<"Grades: ";
    for(auto g : grades){
        cout<<g<<" ";
    }
    cout<<"\n";

    cout<<"Curved: ";
    for(auto c : curved){
        cout << c << " ";
    }
    cout<<"\n";

    cout<<"Combined: ";
    for(auto c : combined){
        cout<< c<< " | ";
    }
    cout<<"\n";
}