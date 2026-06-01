#include <iostream>
using namespace std;

class Vehicle {
protected:
    double rental_price_per_day;
    string vehicle_type;
    double last_cost;

public:
    Vehicle(double price, string type) {
        rental_price_per_day = price;
        vehicle_type = type;
        last_cost = 0;
    }

    virtual double rent(int days) = 0;

    void rent(int days, string payment_method) {
        double cost = rent(days);
        cout << "Payment Method: " << payment_method << "\n";
    }

    void rent(int days, double amount) {
        double cost = rent(days);
        cout << "Amount Paid: $" << amount << "\n";
    }

    virtual void display_info() {
        cout << "Vehicle Type: " << vehicle_type << "\n";
        cout << "Rental Price per Day: $" << rental_price_per_day << "\n";
    }

    bool operator+(Vehicle &v) {
        return this->last_cost > v.last_cost;
    }

    double get_last_cost() {
        return last_cost;
    }
};

class Car : public Vehicle {
private:
    bool air_conditioning;
    int seats;

public:
    using Vehicle::rent;

    Car(double price) : Vehicle(price, "Car") {
        air_conditioning = true;
        seats = 4;
    }

    double rent(int days) override {
        double total = rental_price_per_day * days;
        if (days > 7) total *= 0.90;
        last_cost = total;
        cout << "Total Rental for " << days << " Days: $" << total << "\n";
        return total;
    }

    void display_info() override {
        Vehicle::display_info();
        cout << "Air Conditioning: Yes" << "\n";
        cout << "Seats: " << seats << "\n";
    }
};

class Bike : public Vehicle {
private:
    bool helmet_included;
    string fuel_type;

public:
    using Vehicle::rent;

    Bike(double price) : Vehicle(price, "Bike") {
        helmet_included = true;
        fuel_type = "Gas";
    }

    double rent(int days) override {
        double total = rental_price_per_day * days;
        if (days > 3) total *= 0.95;
        last_cost = total;
        cout << "Total Rental for " << days << " Days: $" << total << "\n";
        return total;
    }

    void display_info() override {
        Vehicle::display_info();
        cout << "Helmet Included: Yes" << "\n";
        cout << "Fuel Type: " << fuel_type << "\n";
    }
};

class Truck : public Vehicle {
private:
    double cargo_capacity;
    int wheels;

public:
    using Vehicle::rent;

    Truck(double price) : Vehicle(price, "Truck") {
        cargo_capacity = 5000;
        wheels = 6;
    }

    double rent(int days) override {
        double total = rental_price_per_day * days;
        if (days > 5) total *= 1.20;
        last_cost = total;
        cout << "Total Rental for " << days << " Days: $" << total << "\n";
        return total;
    }

    void display_info() override {
        Vehicle::display_info();
        cout << "Cargo Capacity: " << cargo_capacity << "\n";
        cout << "Number of Wheels: " << wheels << "\n";
    }
};

int main() {
    cout << "Customer 1 (Car Rental):" << "\n";
    Car c1(50.0);
    c1.display_info();
    c1.rent(10, "Credit Card");

    cout << endl;

    cout << "Customer 2 (Bike Rental):" << "\n";
    Bike b1(20.0);
    b1.display_info();
    b1.rent(4, "Cash");

    cout << endl;

    cout << "Customer 3 (Truck Rental):" << "\n";
    Truck t1(100.0);
    t1.display_info();
    t1.rent(6, "Bank Transfer");

    cout << "\n";

    if (c1 + b1)
        cout << "The car rental is more expensive than the bike rental." << "\n";
    else
        cout << "The bike rental is more expensive than the car rental." << "\n";

}