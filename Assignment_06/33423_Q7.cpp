#include <iostream>
using namespace std;

class Vehicle {
protected:
    string registration_no;
    string brand;
    double daily_rate;

public:
    Vehicle(string reg, string br, double rate) {
        registration_no = reg;
        brand = br;
        daily_rate = rate;
    }

    virtual void displayVehicle() {
        cout << "Registration No: " << registration_no << endl;
        cout << "Brand: " << brand << endl;
        cout << "Daily Rate: " << daily_rate << endl;
    }

    virtual double calculateRentalCost(int days) {
        return daily_rate * days;
    }
};

class Car : public Vehicle {
private:
    int num_doors;

public:
    Car(string reg, string br, double rate, int doors)
        : Vehicle(reg, br, rate) {
        num_doors = doors;
    }

    void displayVehicle() override {
        Vehicle::displayVehicle();
        cout << "Number of Doors: " << num_doors << endl;
    }
};

class ElectricCar : public Car {
private:
    double battery_capacity;

public:
    ElectricCar(string reg, string br, double rate, int doors, double battery)
        : Car(reg, br, rate, doors) {
        battery_capacity = battery;
    }

    void displayVehicle() override {
        Car::displayVehicle();
        cout << "Battery Capacity (kWh): " << battery_capacity << endl;
    }

    double calculateRentalCost(int days) override {
        double cost = daily_rate * days;
        return cost * 0.85;
    }
};

class Truck : private Vehicle {
private:
    double payload_capacity;

public:
    Truck(string reg, string br, double rate, double payload)
        : Vehicle(reg, br, rate) {
        payload_capacity = payload;
    }

    void displayTruck() {
        Vehicle::displayVehicle();
        cout << "Payload Capacity (tonnes): " << payload_capacity << endl;
    }

    // registration_no is protected in Vehicle, but due to PRIVATE inheritance,
    // it becomes private inside Truck and cannot be accessed from main.
    // The correct way is to access it through Vehicle's public function
    // (displayVehicle), which we called above.
};

int main() {
    Car c1("ABC-123", "Toyota", 5000, 4);
    ElectricCar e1("DEF-456", "Tesla", 8000, 4, 75);
    Truck t1("GHI-789", "Volvo", 12000, 10);

    cout << "Car Info:\n";
    c1.displayVehicle();

    cout << "\nElectric Car Info:\n";
    e1.displayVehicle();
    cout << "7-day Rental Cost (with green discount): "<< e1.calculateRentalCost(7) << endl;

    cout << "\nTruck Info:\n";
    t1.displayTruck();

}