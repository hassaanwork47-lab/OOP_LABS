#include<iostream>
using namespace std;

class Singleton {
    private:
        int data;

        Singleton(){
            data = 0;
            cout<<"Singleton Created!\n";
        }

        Singleton(const Singleton&) = delete;
        Singleton& operator=(const Singleton&) = delete;

    public:
        static Singleton& getInstance(){
            static Singleton instance;
            return instance;
        }

        void setData(int value){
            data = value;
        }

        int getData(){
            return data;
        }
};

int main(){
    Singleton& s1 = Singleton::getInstance();
    s1.setData(100);
    cout<<"s1 data: "<<s1.getData()<<"\n";
    Singleton& s2 = Singleton::getInstance();
    cout<<"s2 data: "<<s2.getData()<<"\n";
    cout<<"Same instance? "<<(&s1 == &s2 ? "Yes" : "No")<<"\n";
}