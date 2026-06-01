#include <iostream>
#include <vector>
using namespace std;

int josephus(int n, int m)
{
    if(n == 1)
    {
        return 0;
    }
    else
    {
        return (josephus(n - 1, m) + m) % n;
    }
}

int main()
{
    int n, m;
    cout << "Enter number of people (n): ";
    cin >> n;
    cout << "Enter count for elimination (m): ";
    cin >> m;

    vector<int> people;
    for(int i = 0; i < n; i++)
    {
        people.push_back(i);
    }

    cout << "\nElimination Order:\n";
    int index = 0;
    while(people.size() > 1)
    {
        index = (index + m - 1) % people.size();
        cout << "Eliminated: Position " << people[index] << "\n";
        people.erase(people.begin() + index);
    }

    cout << "\nSAFE POSITION: " << people[0] << "\n";
    cout << "Josephus Calculation: " << josephus(n, m) << "\n";

    
}
