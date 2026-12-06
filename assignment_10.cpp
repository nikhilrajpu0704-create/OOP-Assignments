#include <iostream>
using namespace std;

template <class T>
T findLarger(T a, T b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    int x, y;
    float p, q;
    double m, n;

    cout << "Enter two integer values: ";
    cin >> x >> y;
    cout << "Larger Integer: " << findLarger(x, y) << endl;

    cout << "\nEnter two float values: ";
    cin >> p >> q;
    cout << "Larger Float: " << findLarger(p, q) << endl;

    cout << "\nEnter two double values: ";
    cin >> m >> n;
    cout << "Larger Double: " << findLarger(m, n) << endl;

    return 0;
}
