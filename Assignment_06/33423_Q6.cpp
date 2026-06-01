#include <iostream>
using namespace std;

class HospitalStaff {
protected:
    int staffID;
    string name;

public:
    HospitalStaff(int id, string n) {
        staffID = id;
        name = n;
    }

    string getRole() {
        return "Hospital Staff";
    }
};

class Doctor : public HospitalStaff {
private:
    string specialisation;

public:
    Doctor(int id, string n, string spec)
        : HospitalStaff(id, n) {
        specialisation = spec;
    }

    string getRole() {
        return "Doctor";
    }

    void prescribe(string patient_name) {
        cout << "Dr. " << name << " prescribed medication to " << patient_name << "\n";
    }
};

class Nurse : public HospitalStaff {
private:
    string ward;

public:
    Nurse(int id, string n, string w)
        : HospitalStaff(id, n) {
        ward = w;
    }

    string getRole() {
        return "Nurse";
    }

    void assist(string doctor_name) {
        cout << "Nurse " << name << " assisted " << doctor_name << "\n";
    }
};

class Administrator : protected HospitalStaff {
private:
    string office_location;

public:
    Administrator(int id, string n, string loc)
        : HospitalStaff(id, n) {
        office_location = loc;
    }

    void scheduleAppointment() {
        cout << "Appointment scheduled by administrator." << "\n";
    }
};

int main() {
    Doctor d1(101, "Ali", "Cardiology");
    Nurse n1(201, "Sara", "Ward A");
    Administrator a1(301, "Ahmed", "Block B");

    cout << d1.getRole() << "\n";
    d1.prescribe("Hamza");

    cout << n1.getRole() << "\n";
    n1.assist("Dr. Ali");

    a1.scheduleAppointment();
}