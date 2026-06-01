#include<iostream>
#include<vector>
#include<numeric>
#include<algorithm>
#include<iomanip>
using namespace std;

int main(){
    vector<double> data = {4, 8, 15, 16, 23, 42, 7, 3, 19, 11};

    double sum = accumulate(
        data.begin(), data.end(), 0.0
    );

    double mean = sum / data.size();

    double mn = accumulate(
        data.begin(), data.end(), data[0],
        [](double a, double b){ return min(a, b); }
    );

    double mx = accumulate(
        data.begin(), data.end(), data[0],
        [](double a, double b){ return max(a, b); }
    );

    double sumSq = accumulate(
        data.begin(), data.end(), 0.0,
        [](double a, double b){ return a + b * b; }
    );

    double variance = accumulate(
        data.begin(), data.end(), 0.0,
        [mean](double a, double b){
            return a + (b - mean) * (b - mean);
        }
    ) / data.size();

    cout<<fixed << setprecision(2);
    cout<<"Sum:\t"<<sum<<"\n";
    cout<<"Mean:\t"<<mean<<"\n";
    cout<<"Min:\t"<<mn<<"\n";
    cout<<"Max:\t"<<mx<<"\n";
    cout<<"Sum of squares:\t"<<sumSq<<"\n";
    cout<<"Variance:\t"<<variance<<"\n";
}