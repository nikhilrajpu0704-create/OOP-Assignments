#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int choice;
    string filename, data;

    cout << "1. Create File" << endl;
    cout << "2. Write / Update File" << endl;
    cout << "3. Read File" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter file name: ";
    cin >> filename;

    if (choice == 1) {
        ofstream fout(filename);
        cout << "File created successfully!" << endl;
        fout.close();
    }
    else if (choice == 2) {
        ofstream fout(filename, ios::app);

        cout << "Enter data: ";
        cin.ignore();
        getline(cin, data);

        fout << data << endl;

        fout.close();

        cout << "File updated successfully!" << endl;
    }
    else if (choice == 3) {
        ifstream fin(filename);

        if (!fin) {
            cout << "File not found!" << endl;
        }
        else {
            cout << "\nFile Contents:\n";

            while (getline(fin, data)) {
                cout << data << endl;
            }
        }

        fin.close();
    }
    else {
        cout << "Invalid choice!";
    }

    return 0;
}
