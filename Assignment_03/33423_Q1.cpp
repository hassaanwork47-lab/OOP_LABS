#include<iostream>


using namespace std;

class CrystalPair{
    private:
        int *crystals;
    public:
        CrystalPair(int power1, int power2){
            crystals = new int[2];
            crystals[0] = power1;
            crystals[1] = power2;
        }

        int sum() const{
            return crystals[0] + crystals[1];
        }

        int getPower(int index) const{
            if (index == 0 || index == 1)
            {
                return crystals[index];
            }
            else{
                throw "Invalid";
            }
        }

        void setPower(int index, int value){
            if (index == 0 || index == 1)
            {
                crystals[index] = value;
            }
            else{
                throw "Invalid";
            }
        }

        CrystalPair(const CrystalPair& other){
            crystals = new int[2];
            crystals[0] = other.crystals[0];
            crystals[1] = other.crystals[1];

        }

        CrystalPair& operator=(const CrystalPair& other){
            if (this == &other)
            {
                return *this;
            }
            int* newCrystals = new int[2];
                newCrystals[0] = other.crystals[0];
                newCrystals[1] = other.crystals[1];
                delete[] crystals;
                crystals = newCrystals;
                return *this;
        }

        ~CrystalPair(){
            delete[] crystals;
        }

};

int main() {
    CrystalPair player1(10, 20);
    CrystalPair player2(player1);

    cout << "Player1: " << player1.getPower(0) << ", " << player1.getPower(1)
         << " (sum=" << player1.sum() << ")\n";
    cout << "Player2: " << player2.getPower(0) << ", " << player2.getPower(1)
         << " (sum=" << player2.sum() << ")\n";

    player1.setPower(0, 99);

    cout << "After modifying player1:\n";
    cout << "Player1: " << player1.getPower(0) << ", " << player1.getPower(1)
         << " (sum=" << player1.sum() << ")\n";
    cout << "Player2: " << player2.getPower(0) << ", " << player2.getPower(1)
         << " (sum=" << player2.sum() << ")\n";

    
}