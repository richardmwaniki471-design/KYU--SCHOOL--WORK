#include <iostream>
using namespace std;

// Base Class
class Vehicle
{
protected:
    string brand;
    int year;

public:
    void inputVehicle()
    {
        cout << "Enter Vehicle Brand: ";
        cin >> brand;

        cout << "Enter Year of Manufacture: ";
        cin >> year;
    }

    void displayVehicle()
    {
        cout << "Brand: " << brand << endl;
        cout << "Year of Manufacture: " << year << endl;
    }
};

// Derived Class
class Car : public Vehicle
{
private:
    int numberOfDoors;
    double engineCapacity;

public:
    void inputCar()
    {
        cout << "Enter Number of Doors: ";
        cin >> numberOfDoors;

        cout << "Enter Engine Capacity (CC): ";
        cin >> engineCapacity;
    }

    void displayCar()
    {
        cout << "\n--- Car Details ---" << endl;

        displayVehicle(); // Inherited function

        cout << "Number of Doors: "
             << numberOfDoors << endl;

        cout << "Engine Capacity: "
             << engineCapacity << " CC" << endl;
    }
};

int main()
{
    Car car1;

    car1.inputVehicle();
    car1.inputCar();

    car1.displayCar();

    return 0;
}
