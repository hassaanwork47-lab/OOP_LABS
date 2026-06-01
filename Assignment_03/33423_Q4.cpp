#include <iostream>
using namespace std;

class Device
{
private:
    static int totalDevices;
    const int serialNumber;

public:
    Device(int sn) : serialNumber(sn)
    {
        totalDevices = totalDevices + 1;
    }

    void displaySerialNumber()
    {
        cout << "Device Serial Number: " << serialNumber << "\n";
    }

    static void displayTotalDevices()
    {
        cout << "Total Devices Created: " << totalDevices << "\n";
    }
};

int Device::totalDevices = 0;

int main()
{
    Device d1(101);
    Device d2(102);
    Device d3(103);

    d1.displaySerialNumber();
    d2.displaySerialNumber();
    d3.displaySerialNumber();

    Device::displayTotalDevices();

}
