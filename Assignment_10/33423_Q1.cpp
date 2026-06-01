#include<iostream>
#include<vector>

using namespace std;

void print_vector(const string& label, const vector<int> v){
    cout<<label<<": [ ";
    for(int x: v) cout<<x<<" ";
    cout<<"]\n";
}

void selection_sort(vector<int>& v){

    for (int i = 0; i < v.size()-1; i++)
    {
        int min_idx = i;
        for (int j = i+1; j < v.size(); j++)
        {
            if (v[j] < v[min_idx])
            {
                min_idx = j;
            }
        }

        if (min_idx != i)
        {
            swap(v[i], v[min_idx]);
        }

        cout<<"Pass "<<i<<" (min="<<v[i]<<" placed): ";
        print_vector("", v);

    }
    
}


int main(){
    vector<int> num = {64, 25, 12, 22, 11};
    print_vector("Before", num);
    cout<<"\n";
    selection_sort(num);
    cout<<"\n";
    print_vector("After", num);

}