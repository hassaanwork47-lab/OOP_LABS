#include<iostream>
#include<vector>
using namespace std;

// int compare_01 = 0;
// int swaps = 0;
void selection_sort(vector<int> v, int &compare1, int &swaps){
    compare1 = 0;
    swaps = 0;
    for (int i = 0; i < v.size()-1; i++)
    {
        int min_idx = i;
        for (int j = i+1; j < v.size(); j++)
        {
            compare1 += 1;
            if (v[j] < v[min_idx])
            {
                min_idx = j;
            }
        }

        if (min_idx != i)
        {
            swaps += 1;
            swap(v[i], v[min_idx]);
        }
    }
    
}

// int compare_02 = 0;
// int shifts = 0;
void insertion_sort(vector<int> v, int &compare2, int 
    &shifts){
    compare2 = 0;
    shifts = 0;
    for (int i = 1; i < v.size(); i++)
    {
        int key = v[i];
        int j = i-1;
        // while (j >= 0 && v[j] > key)
        // {
        //     compare2+= 1;
        //     v[j+1] = v[j];
        //     shifts += 1;
        //     j--;
        // }
        while (j >= 0)
        {
            compare2 += 1;
            if (v[j] > key)
            {
                v[j+1] = v[j];
                shifts += 1;
                j--;
            }
            else{
                break;
            }
            
        }
        
        v[j+1] = key;
    }
}



int main(){
    int compare_01 = 0;
    int compare_02 = 0;
    int swaps = 0;
    int shifts = 0;
    vector<int> sorted  = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15};
    vector<int> reversed= {15,14,13,12,11,10,9,8,7,6,5,4,3,2,1};
    vector<int> random = {5,11,3,8,1,14,7,2,13,6,9,4,15,10,12};

    selection_sort(sorted, compare_01, swaps);
    insertion_sort(sorted, compare_02, shifts);
    cout<<"Sorted By Selection Took:\tComparision:\t"<<compare_01<<"\tSwaps:\t"<<swaps;
    cout<<"\nSorted By Insertion Took:\tComparision:\t"<<compare_02<<"\tShifts:\t"<<shifts;
    
    selection_sort(reversed, compare_01, swaps);
    insertion_sort(reversed, compare_02, shifts);
    cout<<"\nReversed By Selection Took:\tComparision:\t"<<compare_01<<"\tSwaps:\t"<<swaps;
    cout<<"\nReversed By Insertion Took:\tComparision:\t"<<compare_02<<"\tShifts:\t"<<shifts;
    
    selection_sort(random, compare_01, swaps);
    insertion_sort(random, compare_02, shifts);
    cout<<"\nRandom By Selection Took:\tComparision:\t"<<compare_01<<"\tSwaps:\t"<<swaps;
    cout<<"\nRandom By Insertion Took:\tComparision:\t"<<compare_02<<"\tShifts:\t"<<shifts;

    cout<<"\nExplanation:\n";
    cout<<"Selection sort comparisons = n*(n-1)/2 = 105 always.\n";
    cout<<"Insertion sort comparisons vary by input order.\n";
    cout<<"Sorted input = O(n) best case for insertion sort.\n";
    cout<<"Reversed input = O(n^2) worst case for both.\n";


}