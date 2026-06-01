#include <iostream>
using namespace std;

class Student
{
private:
    int scores[5];

public:
    void input()
    {
        cout << "Enter marks for 5 subjects: ";
        for(int i = 0; i < 5; i++)
        {
            cin >> scores[i];
        }
    }

    int calculate_total_score()
    {
        int sum = 0;
        for(int j = 0; j < 5; j++)
        {
            sum = sum + scores[j];
        }
        return sum;
    }
};

int main()
{
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student students[100];

    for(int k = 0; k < n; k++)
    {
        if(k == 0)
        {
            cout << "Enter Ali marks\n";
        }
        else
        {
            cout << "Enter student " << k + 1 << " marks\n";
        }

        students[k].input();
    }

    int ali_total = students[0].calculate_total_score();
    int count = 0;

    for(int x = 1; x < n; x++)
    {
        int t = students[x].calculate_total_score();
        if(t > ali_total)
        {
            count = count + 1;
        }
    }

    cout << "Ali total score: " << ali_total << "\n";
    cout << "Students scoring higher than Ali: " << count << "\n";

}
