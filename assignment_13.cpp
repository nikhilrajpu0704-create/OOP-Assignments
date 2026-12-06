#include <iostream>
#include <fstream>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    float marks;

    void input() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nRoll Number: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s;

    ofstream fout("student.txt", ios::app);

    s.input();

    fout << s.rollNo << " " << s.name << " " << s.marks << endl;

    fout.close();

    cout << "\nStudent record saved successfully!" << endl;

    ifstream fin("student.txt");

    cout << "\nStudent Records:\n";

    while (fin >> s.rollNo >> s.name >> s.marks) {
        s.display();
    }

    fin.close();

    return 0;
}
