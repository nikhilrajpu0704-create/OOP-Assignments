#include <iostream>
using namespace std;

class Employee {
public:
    string name;
    int id;

    Employee(string n, int i) {
        name = n;
        id = i;
        cout << "Employee record created successfully!" << endl;
    }

    void display() {
        cout << "\nEmployee Details" << endl;
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << id << endl;
    }

    ~Employee() {
        cout << "Employee record deleted automatically!" << endl;
    }
};

int main() {
    {
        Employee e1("Nikhil", 101);
        e1.display();
    }

    cout << "\nProcessing completed!" << endl;

    return 0;
}
