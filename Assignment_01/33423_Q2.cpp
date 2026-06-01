#include<iostream>
#include<vector>
using namespace std;

class WareHouse{

private:
vector<int> codes;
vector<int> quantities;


public:

    WareHouse(){

}

void stock(int c, int q){
    for (int i = 0; i < codes.size(); i++)
    {
        if(codes[i] == c){
            quantities[i] += q;
            return;
        }
    }
    codes.push_back(c);
    quantities.push_back(q);
}

void order(int c, int q){
    for (int i = 0; i < codes.size(); i++)
    {
        if (codes[i] == c)
        {
            if (quantities[i] >= q)
            {
                quantities[i] -= q;
                cout<<"Order Successful!\n";
            }else{
                cout<< "Not Enough Quantity Available!";
            }
            return;
        }
        
    }
    cout<<"Invalid Product Code!\n";
}

void show(int c){
    for (int i = 0; i < codes.size(); i++)
    {
        if (codes[i] == c)
        {
            cout<<"Available Quantity: "<<quantities[i]<<"\n";
            return;
        }
    }
    cout<<"Invalid Product Code.\n";
    }
};


int main(){
    WareHouse w;
    w.stock(1, 10); 
    w.stock(2, 20);
    w.stock(3, 30); 
    w.stock(1, 5); 
    w.order(1, 3); 
    w.order(2, 25); 
    w.order(2, 11);
    w.order(4, 5);
    w.show(1); 
    w.show(2); 
    w.show(3); 
    w.show(4);
}