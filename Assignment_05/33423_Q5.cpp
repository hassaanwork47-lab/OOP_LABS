#include<iostream>
#include<cmath>
using namespace std;


class Shape { 
    public:
        virtual void calculate_area(){
            cout<<"Calculating Area Of A Shape!";
        }
};

class rectangle: public Shape{
    private:
        double length, width;
    
    public:
        rectangle(double l , double w){
            length = l;
            width = w;
        }

        void calculate_area(){
            double area = length * width;
            cout << "Area of Rectangle:\t" << area;
        }
};

class circle: public Shape{
    private:
        double radius;

    public:
        circle(double r){
            radius = r;
        }

        void calculate_area(){
            double area = 3.14 * radius * radius;
            cout << "Area of Cirle:\t" << area;
        }
};

class triangle: public Shape{
    private:
        double side1, side2, side3;

    public:
        triangle(double a, double b, double c){
            side1 = a;
            side2 = b;
            side3 = c;
        }

        void calculate_area(){
            double s = (side1 + side2 + side3) / 2;
            double area = sqrt(s * (s-side1) * (s-side2) * (s-side3));
            cout << "Area of Triangle:\t" << area;
        }
};

int main(){
    int sides;
    cout<<"Enter Number Of Sides:\t";
    cin>>sides;
    Shape* shaptePtr = NULL;
    if (sides == 1)
    {
        double radius;
        cout<<"Enter Radius:\t";
        cin>>radius;
        shaptePtr = new circle(radius);
    }
    else if (sides == 2)
    {
        double length, width;
        cout<<"Enter Length:\t";
        cin>>length;
        cout<<"Enter Width:\t";
        cin>>width;
        shaptePtr = new rectangle(length, width);
    }
    else if (sides == 3)
    {
        double side1, side2, side3;
        cout<<"Enter First Side:\t";
        cin>>side1;
        cout<<"Enter Second Side:\t";
        cin>>side2;
        cout<<"Enter Third Side:\t";
        cin>>side3;
        shaptePtr = new triangle(side1, side2, side3);
    }
    else{
        cout<<"Invalid Input!!!";
    }
    
    if (shaptePtr != nullptr)
    {
        shaptePtr->calculate_area();
    }
    
}