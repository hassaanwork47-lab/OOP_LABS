#include<iostream>
using namespace std;

template <typename T, typename U, typename V>
auto max_value(T a, U b, V c){

    if (a >= b && a >= c)
    {
        return a;
    }
    
    if (b >= a && b >= c)
    {
        return b;
    }

    return c;

};

int main(){

    cout<<max_value(10, 25, 78)<<"\n";
    cout<<max_value(1.5, 2.5, 1.8)<<"\n";
    cout<<max_value('a', 'e', 'z')<<"\n";

}