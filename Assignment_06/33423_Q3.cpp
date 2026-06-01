#include<iostream>
using namespace std;

class Logger {
    public:
        void log(string message){
            cout<<"[LOG] "<<message;
        }
};

class FileManager: private Logger { 
    public:
        void saveFile(string filename){
            log("Action SuccessFul!");
            cout<<"\nFile Saved "<<filename;
        }
};

int main(){
    FileManager obj;
    obj.saveFile("Assignment_06");
    // obj.log("Assignment");can be accessed because public memebers of base classe turns into private memebers in the derived class so function cant be directly called;
}