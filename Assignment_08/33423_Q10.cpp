#include<iostream>
using namespace std;

template<typename T>
void swap_value(T a, T b){
    T c;
    cout<<"Before Swap:\ta : "<<a<<"\tb : "<<b<<"\n";
    c = a;
    a = b;
    b = c;
    cout<<"After Swap:\ta : "<<a<<"\tb : "<<b;
}

int main(){
    swap_value(2, 3);
}