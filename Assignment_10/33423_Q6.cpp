#include<iostream>
#include<vector>

using namespace std;


struct Card
{
    int value;
    char suit;

};


void print_cards(string label, vector<Card> v){
    cout<<label;
    for(auto x : v){
        cout<<"("<<x.value<<","<<x.suit<<")";
    }
    cout<<"\n";
    
}

void selectionSort_normal(vector<Card> v){
    cout<<"\nNormal Selection Sort:\n";
    print_cards("Before", v);

    for (int i = 0; i < v.size() - 1; i++)
    {
        int min_idx = i;
        for (int j = i+1; j < v.size(); j++)
        {
            if (v[j].value < v[min_idx].value)
            {
                min_idx = j;
            }
        }
        if (min_idx != i)
        {
            swap(v[i], v[min_idx]);
        }   
    }

    print_cards("After", v);
    cout<<"Result: (5,H) and (5,D) may have SWAPPED order\n";
    
}


void selectionSort_stable(vector<Card> v){
    cout<<"\nStable Slection Sort:\n";
    print_cards("Before", v);

    for (int i = 0; i < v.size() - 1; i++)
    {
        int min_idx = i;
        for (int j = i+1; j < v.size(); j++)
        {
            if (v[j].value < v[min_idx].value)
            {
                min_idx = j;
            }
        }

        Card min_card = v[min_idx];
        for (int k = min_idx; k > i; k--)
        {
            v[k] = v[k-1];
        }

        v[i] = min_card;  

    }

    print_cards("After", v);
    cout<<"Result: (5,H) and (5,D) kept original order\n";
    
}

int main(){

    vector<Card> cards = {
        {5, 'H'}, {3, 'D'}, {5, 'D'}, {1, 'C'}    
    };

    cout<<"Original order of equal cards:\n";
    cout<<"(5,H) is at index 0 (first)\n";
    cout<<"(5,D) is at index 2 (second)\n";
    cout<<"Stable sort must keep H before D\n";

    selectionSort_normal(cards);   
    selectionSort_stable(cards);

}