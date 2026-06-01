#include<iostream>
#include<vector>
#include<algorithm>
#include<numeric>
#include<functional>
#include<iomanip>
#include<string>
using namespace std;

struct Order {
    int id;
    string customer;
    double amount;
    bool isPaid;
};

int main(){
    vector<Order> orders = {
        {1, "Ahmed", 200.0, true },
        {2, "Sara",   50.0, true },
        {3, "Umar",  500.0, false},
        {4, "Hina",  150.0, true },
        {5, "Bilal",  80.0, true },
        {6, "Zara",  300.0, true },
        {7, "Ali",    90.0, false},
        {8, "Noor",  400.0, true }
    };

    function<vector<Order>(vector<Order>)>filterOrders = [](vector<Order> o){
        vector<Order> result;
        copy_if(o.begin(), o.end(), back_inserter(result), [](Order x){
            return x.isPaid && x.amount > 100;
        });
        return result;
    };

    function<vector<double>(vector<Order>)> applyDiscount = [](vector<Order> o){
        vector<double> result(o.size());
        transform(o.begin(), o.end(), result.begin(), [](Order x){
            return x.amount * 0.9;
        });
        return result;
    };

    function<double(vector<double>)> totalRevenue = [](vector<double> amounts){
        return accumulate(amounts.begin(), amounts.end(), 0.0);
    };

    auto filtered = filterOrders(orders);
    auto discounted = applyDiscount(filtered);
    auto total = totalRevenue(discounted);

    cout<<fixed<<setprecision(2);
    cout<<"Qualifying orders:"<<filtered.size()<<"\n";
    cout<<"Total discounted revenue: $"<<total<<"\n";
}