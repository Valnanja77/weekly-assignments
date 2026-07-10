#include <iostream>
#include <string>
using namespace std;

class Vehicle
{
public:
    string brand;
    int year;

    void inputVehicle()
    {
        cout << "Enter Vehicle Brand: ";
        getline(cin, brand);

        cout << "Enter Year of Manufacture: ";
        cin >> year;
        cin.ignore();
    }

    void displayVehicle()
    {
        cout << "Brand               : " << brand << endl;
        cout << "Year of Manufacture : " << year << endl;
    }
};

class Car : public Vehicle
{
public:
    int numberOfDoors;
    double engineCapacity;

    void inputCar()
    {
        cout << "Enter Number of Doors: ";
        cin >> numberOfDoors;

        cout << "Enter Engine Capacity (cc): ";
        cin >> engineCapacity;
    }

    void displayCar()
    {
        cout << "\n===== CAR DETAILS =====" << endl;
        displayVehicle(); // Display inherited details
        cout << "Number of Doors     : " << numberOfDoors << endl;
        cout << "Engine Capacity (cc): " << engineCapacity << endl;
    }
};

int main()
{
    Car car1;

    car1.inputVehicle();
    car1.inputCar();

    car1.displayCar();

    return 0;
};