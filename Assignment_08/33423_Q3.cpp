#include<iostream>
#include<cmath>
#include<stdexcept>

using namespace std;

class DivisionByZeroException : public runtime_error {
    public:
        DivisionByZeroException(): 
            runtime_error("Division by zero is not allowed") {}
};

double safeDivide(double num, double den){
    if (den == 0)
    {
        throw DivisionByZeroException();
    }
    if (den < 0)
    {
        cout<<"Coverting Negative Denominator To Positive:\n";
        den  = abs(den);
    }
    return num /den;
}

int main(){
    double num, den;
    char again = 'y';
    while (again == 'y' || again == 'Y')
    {
        cout<<"Enter Numerator And Denominator:\t";
        if (!(cin >> num >> den))
        {
            cout<<"Invalid Input!\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else{
            try
            {
                cout<<"Result:\t"<<safeDivide(num, den)<<"\n";
            }
            catch(const DivisionByZeroException& e)
            {
                cout<<"Error: " << e.what() << '\n';
            }
        }
        cout<<"TryAgain?\t(y/n):\t";
        cin>>again;
    }
}