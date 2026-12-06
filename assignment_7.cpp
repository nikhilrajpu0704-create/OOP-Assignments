#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;
    string contact;

    void getPersonDetails() {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Contact: ";
        cin >> contact;
    }

    void displayPersonDetails() {
        cout << "\nName: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Contact: " << contact << endl;
    }
};

class Student : public Person {
public:
    int rollno;
    string branch;

    void getStudentDetails() {
        getPersonDetails();

        cout << "Enter Roll Number: ";
        cin >> rollno;

        cout << "Enter Branch: ";
        cin >> branch;
    }

    void displayStudentDetails() {
        displayPersonDetails();

        cout << "Roll Number: " << rollno << endl;
        cout << "Branch: " << branch << endl;
    }
};

int main() {
    Student s1;

    s1.getStudentDetails();

    cout << "\n------ STUDENT DETAILS ------" << endl;

    s1.displayStudentDetails();

    return 0;
}
