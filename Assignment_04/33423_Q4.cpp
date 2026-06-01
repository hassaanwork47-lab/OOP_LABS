#include<iostream>
#include<unordered_map>
#include<set>
using namespace std;

class StockPrice {
private:
    unordered_map<int,int> mp;
    multiset<int> prices;
    int lastTime;

public:
    StockPrice() {
        lastTime = 0;
    }

    void update(int timestamp, int price) {
        if(mp.count(timestamp)) {
            int oldPrice = mp[timestamp];
            prices.erase(prices.find(oldPrice));
        }

        mp[timestamp] = price;
        prices.insert(price);

        if(timestamp > lastTime) {
            lastTime = timestamp;
        }
    }

    int current() {
        return mp[lastTime];
    }

    int maximum() {
        return *prices.rbegin();
    }

    int minimum() {
        return *prices.begin();
    }
};
    int main() {

    StockPrice stockPrice;

    stockPrice.update(1, 10);
    stockPrice.update(2, 5);

    cout << stockPrice.current() << "\n";
    cout << stockPrice.maximum() << "\n";

    stockPrice.update(1, 3);

    cout << stockPrice.maximum() << "\n";

    stockPrice.update(4, 2);

    cout << stockPrice.minimum() << "\n";


}
