#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;

    void getPersonDetails() {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPersonDetails() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person {
public:
    int empid;
    string department;

    void getEmployeeDetails() {
        getPersonDetails();

        cout << "Enter Employee ID: ";
        cin >> empid;

        cout << "Enter Department: ";
        cin >> department;
    }

    void displayEmployeeDetails() {
        displayPersonDetails();
        cout << "Employee ID: " << empid << endl;
        cout << "Department: " << department << endl;
    }
};

class Manager : public Employee {
public:
    string designation;
    double salary;

    void getManagerDetails() {
        getEmployeeDetails();

        cout << "Enter Designation: ";
        cin >> designation;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayManagerDetails() {
        displayEmployeeDetails();
        cout << "Designation: " << designation << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Manager m1;

    m1.getManagerDetails();

    cout << "\n------ MANAGER DETAILS ------" << endl;

    m1.displayManagerDetails();

    return 0;
}
