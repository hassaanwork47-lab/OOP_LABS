#include<iostream>
using namespace std;

class football_ground{
    private:
        double side;
    public:
        football_ground(double s){
            side = s;
        }

        double get_side(){
            return side;
        }

        double football_area(){
            double width = get_side();
            double length = 2 * get_side();
            return width * length;
        }
};

class cricket_ground:public football_ground{
    public:
        cricket_ground(double side) : football_ground(side){}

        double cricket_area(){
            double radius = get_side();
            return 3.14 * radius * radius;
        }
};

class robot_ground: public football_ground{
    public:
        robot_ground(double side): football_ground(side){}

        double robot_area(){
            double s = get_side();
            return s * s;
        }
};

int main(){
    double sideInput;

    cout << "Enter football ground side: ";
    cin >> sideInput;

    football_ground football(sideInput);
    cricket_ground cricket(sideInput);
    robot_ground robot(sideInput);

    cout << "Football Ground Area: " << football.football_area()<<"\n";
    cout << "Cricket Ground Area: " << cricket.cricket_area() << "\n";
    cout << "Robot Playing Area: " << robot.robot_area() << "\n";
}