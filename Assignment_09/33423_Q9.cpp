#include<iostream>
#include<vector>
#include<functional>
#include<algorithm>
#include<string>
using namespace std;

string formatMessage(const string& prefix, const string& msg, const string& suffix){
    return prefix + msg + suffix;
}

int main(){
    auto makeInfo  = bind(formatMessage, "[INFO] ",  placeholders::_1, "");
    auto makeError = bind(formatMessage, "[ERROR] ", placeholders::_1, " !!!");
    auto makeDebug = bind(formatMessage, "[DEBUG] ", placeholders::_1, " (line?)");

    vector<function<string(const string&)>> formatters = {makeInfo, makeError, makeDebug
    };

    for(auto& f : formatters){
        cout<<f("Connection timeout")<<"\n";
    }

    vector<string> errorMsgs = {
        "disk full","null pointer","timeout","out of memory","segfault"
    };

    vector<string> formatted(errorMsgs.size());
    transform(errorMsgs.begin(), errorMsgs.end(), formatted.begin(), makeError);

    cout<<"\n";
    for(auto& s : formatted){
        cout<<s<<"\n";
    }
}