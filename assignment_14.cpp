#include <iostream>
#include <fstream>
using namespace std;

class Employee {
public:
    int id;
    string name;
    float salary;

    void input() {
        cout << "Enter Employee ID: ";
        cin >> id;

        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void display() {
        cout << "\nEmployee ID: " << id << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Employee e;
    int choice;

    cout << "1. Add Employee Details" << endl;
    cout << "2. Display Employee Details" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        ofstream fout("employee.txt", ios::app);

        e.input();

        fout << e.id << " " << e.name << " " << e.salary << endl;

        fout.close();

        cout << "Employee details saved successfully!" << endl;
    }
    else if (choice == 2) {
        ifstream fin("employee.txt");

        while (fin >> e.id >> e.name >> e.salary) {
            e.display();
        }

        fin.close();
    }
    else {
        cout << "Invalid choice!";
    }

    return 0;
}
