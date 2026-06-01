#include <iostream>
using namespace std;

class Player {
private:
    string first_name;
    string last_name;
    double monthly_contract;

public:
    Player(string f_name, string l_name, double m_contract) {
        first_name = f_name;
        last_name = l_name;

        if (m_contract >= 0) {
            monthly_contract = m_contract;
        } else {
            monthly_contract = 0.0;
        }
    }

    double yearly_earnings() {
        return monthly_contract * 12;
    }

    void increase_contract_10() {
        monthly_contract = monthly_contract + (monthly_contract * 0.10);
    }

    void show_player() {
        cout << "Name: " << first_name << " " << last_name << endl;
        cout << "Monthly contract: " << monthly_contract << endl;
        cout << "Yearly earnings: " << yearly_earnings() << endl;
        cout << endl;
    }
};

int main() {

    Player player_one("Ali", "Khan", 5000);
    Player player_two("Sara", "Lee", -2000);

    cout << "Initial yearly earnings\n";
    player_one.show_player();
    player_two.show_player();

    player_one.increase_contract_10();
    player_two.increase_contract_10();

    cout << "After 10% increase\n";
    player_one.show_player();
    player_two.show_player();

}
