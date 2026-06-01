#include<iostream>
#include<algorithm>
using namespace std;

template<typename T>
// auto 
void sort_array(T arr[], int size){

    cout<<"Before Ascending Order:\t";
    for (int i = 0; i < size; i++)
    {
        cout<<arr[i]<<"\t";
    }

    sort(arr, arr+size);
    
    
    cout<<"\nAfter Ascending Order:\t";
    for (int i = 0; i < size; i++)
    {
        cout<<arr[i]<<"\t";
    }
    
}

template<typename T>
void reverse_array(T arr[], int size){
    cout<<"\nReversed Array:\t";
    for (int i = size-1; i >= 0; i--)
    {
        cout<<arr[i]<<"\t";
    }
    
}

template<typename T>
int binary_search(T arr[], int size, T target){
    for (int i = 0; i < size; i++)
    {
        if (target == arr[i])
        {
            return i;
        }
    }
    return -1;
}

int main(){
    int nums[] = {9, 8, 5, 1};
    int size = 4;
    sort_array(nums, size);
    reverse_array(nums, size);
    int target = 5;
    int result = binary_search(nums, size, target);
    if(result == -1)
        cout << "\nNot found!";
    else
        cout << "\nThe " << target << " is present at index " << result;
}