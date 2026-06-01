#include<iostream>
using namespace std;



class multiplyWizard{
    public:
        int multiply(int a, int b){
            return a*b;
        }

        int multiply(int a, int b, int c){
            return a*b*c;
        }

        float multiply(float a, float b){
            return a*b;
        }

        float multiply(float a, float b, float c){
            return a*b*c;
        }

        void display(float result){
            cout<<"\nResult:\t"<<result;
        }
        
        void display(int result){
            cout<<"\nResult:\t"<<result;
        }

};

int main(){

    multiplyWizard wiz;

    int r1 = wiz.multiply(5, 7);
    int r2 = wiz.multiply(2, 3, 4);
    float r3 = wiz.multiply(2.5f, 4.2f);
    float r4 = wiz.multiply(1.5f, 2.0f, 3.0f);

    wiz.display(r1);
    wiz.display(r2);
    wiz.display(r3);
    wiz.display(r4);

}