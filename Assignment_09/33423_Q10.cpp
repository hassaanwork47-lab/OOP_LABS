#include<iostream>
#include<vector>
#include<algorithm>
#include<functional>
using namespace std;

template<typename F, typename G>
auto compose(F f, G g){
    return [=](auto x){
        return f(g(x));
    };
}

template<typename F, typename G, typename H>
auto compose(F f, G g, H h){
    return [=](auto x){
        return f(g(h(x)));
    };
}

int main(){
    auto neg = [](int x){ return x * -1; };
    auto addTen = [](int x){ return x + 10; };
    auto sq = [](int x){ return x * x;  };

    auto twoFunc = compose(addTen, neg);
    auto threeFunc = compose(addTen, neg, sq);

    vector<int> nums = {1, 2, 3, 4, 5};
    vector<int> out2(nums.size());
    vector<int> out3(nums.size());

    transform(nums.begin(), nums.end(), out2.begin(), twoFunc);
    transform(nums.begin(), nums.end(), out3.begin(), threeFunc);

    cout<<"two func (addTen o neg):\t";
    for(int x : out2){
        cout<<x<<" ";
    }
    cout<<"\n";

    cout<<"three func (addTen o neg o sq):\t";
    for(int x : out3){
        cout<<x<<" ";
    }
    cout<<"\n";

    function<long long(int)> fib;
    fib = [&fib](int n) -> long long {
        if(n <= 1) return n;
        return fib(n - 1) + fib(n - 2);
    };

    cout<<"fib: ";
    for(int i = 0; i <= 10; i++){
        cout<<fib(i)<<" ";
    }
    cout<<"\n";
}