#include <iostream>
#include <string>

using namespace std;

class Polynomial {
private:
    int a;
    int b;
    int c;

public:
    Polynomial() {
        a = 1;
        b = 1;
        c = 1;
    }

    Polynomial(int x, int y, int z) {
        a = x;
        b = y;
        c = z;
    }

    void set_a(int x) {
        a = x;
    }

    void set_b(int x) {
        b = x;
    }

    void set_c(int x) {
        c = x;
    }

    int get_a() {
        return a;
    }

    int get_b() {
        return b;
    }

    int get_c() {
        return c;
    }

    string format() {
        return to_string(a) + "x^2 + " + to_string(b) + "x + " + to_string(c);
    }

    int eval(int x) {
        return a * x * x + b * x + c;
    }
};

int main() {
    Polynomial p;
    Polynomial q(2, 3, 4);

    Polynomial r;

    r.set_a(p.get_a() + q.get_a());
    r.set_b(p.get_b() + q.get_b());
    r.set_c(p.get_c() + q.get_c());

    cout << p.format() << "\n";
    cout << q.format() << "\n";
    cout << r.format() << "\n";

    cout << r.eval(2) << "\n";
    
}
