#include<iostream>
#include<functional>
using namespace std;

function<int()> makeCounter(int start, int step){
    int current = start;
    return [current, step]() mutable {
        current += step;
        return current;
    };
}

int main(){
    auto byOne = makeCounter(0, 1);
    auto byFive = makeCounter(0, 5);
    auto countdown = makeCounter(20, -3);

    cout<<"byOne: ";
    for(int i = 0; i < 5; i++){
        cout<<byOne()<<" ";
    }
    cout<<"\n";

    cout<<"byFive: ";
    for(int i = 0; i < 5; i++){
        cout<<byFive()<<" ";
    }
    cout<<"\n";

    cout<<"countdown: ";
    for(int i = 0; i < 5; i++){
        cout<<countdown()<<" ";
    }
    cout<<"\n";

    cout<<"byOne again: " << byOne()<<"\n";
    cout<<"byFive still: " << byFive()<<"\n";
}