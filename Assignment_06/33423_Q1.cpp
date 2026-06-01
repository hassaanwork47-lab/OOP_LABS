#include<iostream>
using namespace std;

class Shape {
    protected:
        string color;

    public:

        void set_color(string c){
            color = c;
        }

        void display_color(){
            cout<<"The Color Of A Shape Is:\t"<<color;
        }
};

class Circle: public Shape {
    private:
        double radius;
    
    public:

        void set_radius(double r){
            radius = r;
        }

        double area(){
            double result = 3.14 * radius * radius;
            return result;
        }
};

int main(){
    Circle obj;
    // in public inheritance public memebers of base is also public in derived
    // and protected remain protected so color remains portected in derived class
    // so below set color and display radius is accessible in derived class or ian as onject is of derived class
    obj.set_color("Red!");
    obj.set_radius(30.5);
    obj.display_color();
    cout<<"\nThe Area Of A Circle Shape Is:\t"<<obj.area();

}