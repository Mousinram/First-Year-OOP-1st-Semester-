
#include <iostream>
using namespace std;
class Vehicle
{
private:
    int vehicleNumber;
    string brand;
    float price;
public:
    void getVehicle()
    {
        cout << "Vehicle Number: ";
        cin >> vehicleNumber;
        cout << "Brand: ";
        cin >> brand;
        cout << "Price: ";
        cin >> price;
    }
    void displayVehicle()
    {
        cout << "\nVehicle Number: " << vehicleNumber;
        cout << "\nBrand: " << brand;
        cout << "\nPrice: " << price;
    }
};
class Car : public Vehicle
{
    int seats;

public:
    void getCar()
    {
        getVehicle();
        cout << "Enter Number of Seats: ";
        cin >> seats;
    }
    void displayCar()
    {
        displayVehicle();
        cout << "\nNumber of Seats: " << seats;
    }
};
class Bus : public Vehicle
{
    int capacity;
public:
    void getBus()
    {
        getVehicle();
        cout << "Enter Passenger Capacity: ";
        cin >> capacity;
    }
    void displayBus()
    {
        displayVehicle();
        cout << "\nPassenger Capacity: " << capacity;
    }
};
class Truck : public Vehicle
{
    float loadCapacity;
public:
    void getTruck()
    {
        getVehicle();
        cout << "Enter Load Capacity (tons): ";
        cin >> loadCapacity;
    }
    void displayTruck()
    {
        displayVehicle();
        cout << "\nLoad Capacity: " << loadCapacity << " tons";
    }
};
int main()
{
    Car c;
    Bus b;
    Truck t;
    cout << "\n--- Enter Car Details ---\n";
    c.getCar();
    cout << "\n--- Enter Bus Details ---\n";
    b.getBus();
    cout << "\n--- Enter Truck Details ---\n";
    t.getTruck();
    cout << "\n\n===== TRANSPORT MANAGEMENT SYSTEM =====";
    cout << "\n\n--- Car Details ---";
    c.displayCar();
    cout << "\n\n--- Bus Details ---";
    b.displayBus();
    cout << "\n\n--- Truck Details ---";
    t.displayTruck();
    return 0;
}
