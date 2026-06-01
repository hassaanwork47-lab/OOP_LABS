#include <iostream>
using namespace std;

class Glass {
public:
    int liquid_level;

    Glass(){
        liquid_level = 200;
    }

    void drink(int milli_liters) {
        liquid_level = liquid_level - milli_liters;
        if (liquid_level < 0)
            liquid_level = 0;
    }

    void refill() {
        liquid_level = 200;
    }
};

int main() {
    Glass g;
    int drank_ml;

    while (true){
        cout << "Enter Milli Liters drank (-1 to stop): ";
        cin >> drank_ml;

        if (drank_ml == -1)
            break;
        g.drink(drank_ml);

        if (g.liquid_level < 100) {
            g.refill();
            cout << "Glass refilled to 200 ml" << "\n";
        }

        cout << "Current level: " << g.liquid_level << " ml" << "\n";
    }

}
