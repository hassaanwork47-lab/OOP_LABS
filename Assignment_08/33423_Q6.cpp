#include<iostream>
using namespace std;

class Logger{
    public:
        virtual void logMessage() = 0;
        virtual ~Logger() {}
};

class ConsoleLogger:public Logger{
    public: 
        virtual void logMessage()override {
            cout<<"Printing!";
        }
};

class FileLogger:public Logger{
    public: 
        virtual void logMessage()override {
            cout<<"Writing!";
        }
};

class DatabaseLogger:public Logger{
    public: 
        virtual void logMessage()override {
            cout<<"Saving!";
        }
};

int main(){
    Logger *log[] = {new ConsoleLogger,
                    new FileLogger,
                    new DatabaseLogger};

      for (int i = 0; i < 3; i++)
      {
        log[i]->logMessage();
        cout<<"\n";
      }

      for (int i = 0; i < 3; i++)
      {
        delete log[i];
      }             
}