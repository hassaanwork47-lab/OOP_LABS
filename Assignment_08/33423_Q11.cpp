#include<iostream>
using namespace std;


template<typename T>
int frequency(T arr[], int size, T target){
    int counter = 0;
    for (int i = 0; i < size; i++)
    {
        if (target == arr[i])
        {
            counter++;
        }
    }
    return counter;
}

int main(){
    // int nums[] = {1, 2, 3, 2, 2};
    // cout<<frequency(nums, 5, 2);
    char chars[] = {'a', 'b', 'a', 'c'};
    cout<<frequency(chars, 4, 'a');
}