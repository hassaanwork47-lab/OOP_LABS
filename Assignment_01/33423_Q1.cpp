#include<iostream>
#include<string>

using namespace std;


class Date {
private:
    int day;
    int month;
    int year;

public:

Date(int d, int m, int y){
    day = d;
    year = y;

    if(m >= 1 && m <= 12){
        month = m;
    }
    else{
        month = 1;
    }

}
    void set_day(int d){
        day = d;
    }
    
    int get_day(){
        return day;
    }

    void set_month(int m){
        if(m >= 1 && m <= 12){
        month = m;
    }
    else{
        month = 1;
        }
    }
    
    int get_month(){
        return month;
    }

    void set_year(int y){
        year = y;
    }
    
    int get_year(){
        return year;
    }

    string format_date(){
        return to_string(day) + "/" + to_string(month) + "/" + to_string(year); 
    }
};

int main() {
    Date d1(19, 1, 2024);
    cout<<d1.format_date()<<"\n";
    d1.set_day(17);
    cout<<d1.format_date()<<"\n";
    d1.set_month(5);
    cout<<d1.format_date()<<"\n";
    Date d2(29, 13, 2024);
    cout<<d2.format_date()<<"\n";
}