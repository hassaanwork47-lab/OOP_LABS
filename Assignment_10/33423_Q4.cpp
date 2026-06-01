#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int compare_01 = 0;
void insertion_sort(vector<int>& v){
    for(int i = 1; i < v.size(); i++){
        int key = v[i];
        int j = i-1;
        while(j >= 0){
            compare_01++;
            if(v[j] > key){
                v[j+1] = v[j];
                j--;
            } else {
                break;
            }
        }
        v[j+1] = key;
    }
}

int compare_02 = 0;
void BinaryInsertion_sort(vector<int>& v){
    for(int i = 1; i < v.size(); i++){
        int key = v[i];
        auto pos = lower_bound(v.begin(), v.begin()+i, key);
        int size = i;
        while(size > 0){
            compare_02++;
            size = size/2;
        }
        for(int j = i; j > pos - v.begin(); j--){
            v[j] = v[j-1];
        }
        *pos = key;
    }
}

int main(){
    vector<int> v1 = {64,34,25,12,22,11,90,45,67,33,
                      55,78,23,89,43,21,76,54,32,10};

    vector<int> v2 = v1;

    cout<<"Array: ";
    for(int x : v1) cout<<x<<" ";
    cout<<"\n\n";

    insertion_sort(v1);
    cout<<"Standard Insertion Sort:\n";
    cout<<"Sorted: ";
    for(int x : v1) cout<<x<<" ";
    cout<<"\n";
    cout<<"Comparisons: "<<compare_01<<"\n\n";

    BinaryInsertion_sort(v2);
    cout<<"Binary Insertion Sort:\n";
    cout<<"Sorted: ";
    for(int x : v2) cout<<x<<" ";
    cout<<"\n";
    cout<<"Comparisons: "<<compare_02<<"\n\n";

    cout<<"Why still O(n^2)?\n";
    cout<<"Binary search reduced comparisons from "<<compare_01<<" to "<<compare_02<<"\n";
    cout<<"But shifting elements still takes O(n) per insertion\n";
    cout<<"Total shifts = O(n^2) — this is the bottleneck\n";
    cout<<"Fewer comparisons but same number of shifts\n";
    cout<<"So overall complexity stays O(n^2)\n";

    return 0;
}