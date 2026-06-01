#include<iostream>
using namespace std;

class shape{
    private:
        double area;
    public:
        void set_area(double a){
            area = a;
        }

        double get_area(){
            return area;
        }

        shape operator+(const shape& s){
            shape result;
            result.area = this->area + s.area;
            return result;
        }

};

int main(){
    shape s1;
    shape s2;
    shape s3;
    s1.set_area(90);
    s2.set_area(10.9);
    s3 = s1 + s2;
    double area = s3.get_area();
    cout<<"The area of third volume is:\t"<<area;
}