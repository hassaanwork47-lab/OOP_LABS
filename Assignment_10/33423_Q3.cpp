#include<iostream>
#include<vector>

using namespace std;

void print_vector(const string& label, const vector<int> v){
    cout<<label<<": [ ";
    for(int x: v) cout<<x<<" ";
    cout<<"]\n";
}

void insertion_sort(vector<int>& v){
    for (int i = 1; i < v.size(); i++)
    {
        int key = v[i];
        int j = i-1;
        while (j >= 0 && v[j] > key)
        {
            v[j+1] = v[j];
            j--;
        }
        v[j+1] = key;

        cout<<" Pass "<<i<<" ( key =" <<key<< "): ";
        print_vector("", v) ;
    }

}

int main(){
    vector<int> num = {12, 11, 13, 5, 6};
    print_vector("Before", num);
    cout<<"\n";
    insertion_sort(num);
    cout<<"\n";
    print_vector("After", num);
}