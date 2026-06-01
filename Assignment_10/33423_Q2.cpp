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
        int max_idx = i;
        for (int j = i+1; j < v.size(); j++)
        {
            if (v[j] > v[max_idx])
            {
                max_idx = j;
            }
        }

        if (max_idx != i)
        {
            swap(v[i], v[max_idx]);
        }

        cout<<"Pass "<<i<<" (max="<<v[i]<<" placed): ";
        print_vector("", v);

    }
    
}


int main(){
    vector<int> num = {11, 22, 64, 25, 12};
    print_vector("Before", num);
    cout<<"\n";
    selection_sort(num);
    cout<<"\n";
    print_vector("After", num);

}