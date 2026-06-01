#include <iostream>
using namespace std;

class OxygenTank {
public:
    int oxygen_level;

    OxygenTank() {
        oxygen_level = 200;
    }

    void refill() {
        oxygen_level = 200;
        cout << "Tank refilled to 200\n";
    }

    void consume(int units) {
        oxygen_level = oxygen_level - units;

        if (oxygen_level < 0) {
            oxygen_level = 0;
        }

        cout << "Oxygen left: " << oxygen_level << endl;

        if (oxygen_level < 100) {
            cout << "Auto refill triggered\n";
            refill();
        }
    }
};

int main() {

    OxygenTank tank;

    cout << "Tank starts full at 200\n";

    while (true) {
        int use_units;

        cout << "Enter oxygen consumption (-1 to exit): ";
        cin >> use_units;

        if (use_units == -1) {
            break;
        }

        if (use_units < 0) {
            cout << "Invalid value\n";
        } else {
            tank.consume(use_units);
        }
    }

    cout << "System stopped\n";

}
