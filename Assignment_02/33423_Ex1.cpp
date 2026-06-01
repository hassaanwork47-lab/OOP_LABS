#include<iostream>
#include<cmath>
using namespace std;


class Rational{
    private:
        int num, den;
    public:
        Rational(int n = 0, int d = 1){
            num = n;
            den = d;
        }

        void assign_num_denom(string s){
            int pos;
            for (int i = 0; i < s.length(); i++)
            {
                if (s[i] == '/')
                {
                    pos = i;
                }
            }
            num = stoi(s.substr(0,pos));
            den = stoi(s.substr(pos + 1));
        }

        int gcd(int a, int b){
                if (b == 0)
                {
                    return a;
                }
                else{
                    return gcd(b, a%b);
                }
            }

        void decimal_to_fraction(double n){
            string str = to_string(n);
            int pos = str.find('.');
            int decimal_places = str.length() - pos - 1;

            int numerator = (int)(n * pow(10, decimal_places));
            int denominator = pow(10, decimal_places);
        
            int to_be_divided_from = gcd(numerator, denominator);
            num = numerator / to_be_divided_from;
            den = denominator / to_be_divided_from;

        }

        int get_num()const{
            return num;
        }

        int get_den()const{
            return den;
        }

        void set_num(int n){
            num = n;
        }

        void set_den(int d){
            den = d;
        }

        void string_to_string()const{
            cout << to_string(num) + "/" + to_string(den) << endl;
        }

        void reduce(){
            int to_be_divided_from = gcd(num, den);
            num /= to_be_divided_from;
            den /= to_be_divided_from;
        }

        Rational operator+(const Rational& r){
            int n = num * r.den + r.num * den;
            int d  = den * r.den;
            int to_be_divided_from = gcd(n, d);
            n /= to_be_divided_from;
            d /= to_be_divided_from;
            return Rational(n, d);
        }

        Rational operator-(const Rational& r){
            int n = num * r.den - r.num * den;
            int d  = den * r.den;
            int to_be_divided_from = gcd(n, d);
            n /= to_be_divided_from;
            d /= to_be_divided_from;
            return Rational(n, d);
        }

        Rational operator*(const Rational& r){
            int n = num * r.num;
            int d  = den * r.den;
            int to_be_divided_from = gcd(n, d);
            n /= to_be_divided_from;
            d /= to_be_divided_from;
            return Rational(n, d);
        }

        Rational operator/(const Rational& r){
            int n = num * r.den;
            int d  = den * r.num;
            int to_be_divided_from = gcd(n, d);
            n /= to_be_divided_from;
            d /= to_be_divided_from;
            return Rational(n, d);
        }

        bool operator==(const Rational &r)const{
            return (num * r.den == r.num * den);
        }

        bool operator!=(const Rational& r) const {
            Rational a = *this;
            Rational b = r;
            a.reduce();
            b.reduce();
            return (a.num != b.num || a.den != b.den);
        }
};

int main(){
    Rational r1(1,2);
    Rational r2(3,4);

    cout << "r1: "; r1.string_to_string();
    cout << "r2: "; r2.string_to_string();

    Rational r3;
    r3.assign_num_denom("2/4");
    cout << "r3 (from \"2/4\"): "; r3.string_to_string();

    r3.reduce();
    cout << "r3 after reduce: "; r3.string_to_string();

    Rational r4;
    r4.decimal_to_fraction(0.75);
    cout << "r4 (from 0.75): "; r4.string_to_string();

}