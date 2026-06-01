#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;

struct Event {
    string level;
    string msg;
    int code;
};

template<typename T, typename Pred>
vector<T> filter(const vector<T>& v, Pred pred){
    vector<T> result;
    copy_if(v.begin(), v.end(), back_inserter(result), pred);
    return result;
}

int main(){
    vector<Event> logs = {
        {"INFO",  "server started",  100},
        {"ERROR", "disk full",       500},
        {"WARN",  "high memory",     300},
        {"INFO",  "user logged in",  101},
        {"ERROR", "connection lost", 501},
        {"INFO",  "ping ok",         102},
        {"WARN",  "slow response",   301},
        {"ERROR", "null pointer",    502}
    };

    vector<Event> errors = filter(logs, [](Event e){
        return e.level == "ERROR";
    });

    cout<<"Errors:\n";
    for(auto e : errors){
        cout << "  " << e.level << " | " << e.msg << " | " << e.code << "\n";
    }

    logs.erase(
        remove_if(logs.begin(), logs.end(), [](Event e){
            return e.level == "INFO";
        }),
        logs.end()
    );

    cout<<"\nAfter removing INFO:\n";
    for(auto e : logs){
        cout<<"  "<<e.level<<" | "<<e.msg<<"\n";
    }

    vector<int> nums = {1, 2, 3, 4, 5, 6, 7, 8};
    vector<int> big  = filter(nums, [](int x){
        return x > 4;
    });

    cout<<"\nNums > 4: ";
    for(int n : big){
        cout<<n<<" ";
    }
    cout<<"\n";
}