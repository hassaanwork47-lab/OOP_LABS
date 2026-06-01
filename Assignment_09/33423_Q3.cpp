#include<iostream>
#include<vector>
using namespace std;

int main(){
    int mn = 10, mx = 50, cnt = 0;

    auto inRange = [mn, mx](int x){
        return x >= mn && x <= mx;
    };

    auto countInRange = [&cnt, inRange](int x){
        if(inRange(x)){
            cnt++;
        }
        return cnt;
    };

    auto scaleAndCheck = [inRange](auto x, auto factor){
        auto scaled = x * factor;
        if(inRange(scaled)){
            return (int)scaled;
        }
        return -1;
    };

    vector<int> vals = {5, 20, 35, 60, 45};
    for(int v : vals){
        cout<<"value: " <<v<<" count: "<<countInRange(v)<<"\n";
    }

    cout<<scaleAndCheck(3, 4)<<"\n";
    cout<<scaleAndCheck(20, 5)<<"\n";
}