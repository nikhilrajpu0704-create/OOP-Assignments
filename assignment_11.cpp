#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int id1 = 101, id2 = 102;
    double priority1 = 5.5, priority2 = 8.5;
    string room1 = "RoomA", room2 = "RoomB";

    swapValues(id1, id2);
    swapValues(priority1, priority2);
    swapValues(room1, room2);

    cout << "Employee IDs: " << id1 << " " << id2 << endl;
    cout << "Priorities: " << priority1 << " " << priority2 << endl;
    cout << "Room Numbers: " << room1 << " " << room2 << endl;

    return 0;
}
