#include <iostream>
using namespace std;

class AgeCalculator;

class Date {
private:
    int month;
    int day;
    int year;

public:
    Date(int m, int d, int y) {
        month = m;
        day = d;
        year = y;
    }

    void display_date() {
        cout << month << "/" << day << "/" << year << endl;
    }

    friend class AgeCalculator;
};

class AgeCalculator {
public:
    int calculate_age(const Date& birth_date, const Date& today_date) {
        int age_years = today_date.year - birth_date.year;

        if (today_date.month < birth_date.month) {
            age_years = age_years - 1;
        } else {
            if (today_date.month == birth_date.month) {
                if (today_date.day < birth_date.day) {
                    age_years = age_years - 1;
                }
            }
        }

        return age_years;
    }
};

int main() {

    Date birth_date(5, 10, 2003);
    Date today_date(2, 5, 2026);

    AgeCalculator age_calc;

    cout << "Birth date: ";
    birth_date.display_date();

    cout << "Today date: ";
    today_date.display_date();

    int age_value = age_calc.calculate_age(birth_date, today_date);

    cout << "Calculated age: " << age_value << endl;

}
