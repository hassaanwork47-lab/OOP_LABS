#include<iostream>
using namespace std;

class over_load{
    private:
        int number;
    public:
        over_load(int n){
            number = n;
        }

        void operator--(){
            number = number * 4;
        }

        void operator--(int){
            number = number / 4;
        }
        void display() { 
            cout<< "Count: "<<number<<"\n"; 
        }

};

int main(){

    over_load number(4);
    over_load number_2(4);
    --number;
    number.display();
    number_2--;
    number_2.display();

}