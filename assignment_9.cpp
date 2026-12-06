#include <iostream>
using namespace std;

class Vehicle {
public:
    string brand;
    string color;
    int speed;

    void getVehicleDetails() {
        cout << "Enter Brand: ";
        cin >> brand;

        cout << "Enter Color: ";
        cin >> color;

        cout << "Enter Speed: ";
        cin >> speed;
    }

    void displayVehicleDetails() {
        cout << "Brand: " << brand << endl;
        cout << "Color: " << color << endl;
        cout << "Speed: " << speed << " km/h" << endl;
    }
};

class Car : public Vehicle {
public:
    int seats;

    void getCarDetails() {
        getVehicleDetails();

        cout << "Enter Number of Seats: ";
        cin >> seats;
    }

    void displayCarDetails() {
        displayVehicleDetails();
        cout << "Number of Seats: " << seats << endl;
    }
};

class Bike : public Vehicle {
public:
    int engineCC;

    void getBikeDetails() {
        getVehicleDetails();

        cout << "Enter Engine CC: ";
        cin >> engineCC;
    }

    void displayBikeDetails() {
        displayVehicleDetails();
        cout << "Engine CC: " << engineCC << endl;
    }
};

class Truck : public Vehicle {
public:
    int loadCapacity;

    void getTruckDetails() {
        getVehicleDetails();

        cout << "Enter Load Capacity: ";
        cin >> loadCapacity;
    }

    void displayTruckDetails() {
        displayVehicleDetails();
        cout << "Load Capacity: " << loadCapacity << " tons" << endl;
    }
};

int main() {
    Car c1;
    Bike b1;
    Truck t1;

    cout << "\n------ CAR DETAILS ------" << endl;
    c1.getCarDetails();
    c1.displayCarDetails();

    cout << "\n------ BIKE DETAILS ------" << endl;
    b1.getBikeDetails();
    b1.displayBikeDetails();

    cout << "\n------ TRUCK DETAILS ------" << endl;
    t1.getTruckDetails();
    t1.displayTruckDetails();

    return 0;
}
