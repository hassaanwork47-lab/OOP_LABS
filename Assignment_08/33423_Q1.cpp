#include<iostream>
#include<cmath>

using namespace std;

class Shape {
    public:
        virtual double area() = 0;
        virtual ~Shape() {}
};

class Circle: public Shape{
    private:
        double radius;
    public:
        Circle(double r){
            radius = r;
        }
        
        double area()override {
            return M_PI * radius * radius;
        }
};

class Rectangle: public Shape{
    private:
        double length, width;
    public:
        Rectangle(double l, double w){
            length = l;
            width = w;
        }

        double area()override {
            return length * width;
        }
};

class Triangle: public Shape{
    private:
        double base, height;
    public:
        Triangle(double b, double h){
            base = b;
            height = h;
        }

        double area()override {
            return 0.5 * base * height;
        }
};

int main(){
    Shape* shapes[] = {
        new Circle(5.5),
        new Rectangle(8, 4.2),
        new Triangle(6, 3.5)
    };
    const char *name[] = {"Circle", "Rectangle", "Triangle"};
    for (int i = 0; i < 3; i++)
    {
        cout<<name[i]<<" area: "<<shapes[i]->area()<<"\n";
    }
    for(auto s : shapes){
        delete s;
    }
}