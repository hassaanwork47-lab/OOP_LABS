#include<iostream>
#include<functional>
#include<vector>
using namespace std;


class Multiplier{
    private:
        double factor;
        int callCount = 0;

    public:
        
        Multiplier(double f){
            factor = f;
        }

        double operator()(double x){
            callCount += 1;
            return x*factor;
        }

        int getCount(){
            return callCount;
        }

};

void dispatch(double val, vector<function<double(double)>>& handlers){
    for(auto &h : handlers){
        cout<<h(val)<<"\n";
    }
}

int main(){
    Multiplier m2(2), m3(3), m5(5);
    vector<function<double(double)>> handlers;
    handlers.push_back(ref(m2));
    handlers.push_back(ref(m3));
    handlers.push_back(ref(m5));
    
    dispatch(6.0, handlers);
    cout<<"m2 called: "<<m2.getCount()<<" times\n";
    cout<<"m3 called: "<<m3.getCount()<<" times\n";
    cout<<"m5 called: "<<m5.getCount()<<" times\n";

}