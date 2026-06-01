#include<iostream>

using namespace std;

class PoweredSystem {
    protected:
        int powerOutput;

    public:
        PoweredSystem(int p){
            powerOutput = p;
        }

        void start(){
            cout<<"System Started with Power Output: "<<powerOutput<<"\n";
        }

        virtual ~PoweredSystem(){}
};

class Vehicle:virtual public PoweredSystem {
    protected:
        int speed;

    public:
        Vehicle(int p, int s):PoweredSystem(p){
            speed = s;
        }

        void drive(){
            cout<<"Driving at Speed: "<<speed<<"\n";
        }
};

class Engine:virtual public PoweredSystem {
    protected:
        int horsepower;

    public:
        Engine(int p, int h):PoweredSystem(p){
            horsepower = h;
        }

        void engineDetails(){
            cout<<"Engine Horsepower: "<<horsepower<<"\n";
        }
};


class Car:public Vehicle, public Engine{
    protected:
        string brand;

    public:
        Car(string b, int p, int s, int h):PoweredSystem(p), Vehicle(p, s), Engine(p, h){
            brand = b;
        }

        void carDetails(){
            cout<<"Brand: "<<brand<<"\n";
        }
};

int main(){
    Car car("Toyota", 200, 120, 150);

    car.start();          
    car.drive();       
    car.engineDetails();  
    car.carDetails();     
}
