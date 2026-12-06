#include <iostream>
using namespace std;

template <class T>
class Data {
    T value;

public:
    Data(T v) {
        value = v;
    }

    void display() {
        cout << "Data: " << value << endl;
    }
};

int main() {
    Data<int> d1(100);
    Data<float> d2(25.5);
    Data<string> d3("Hello World");

    d1.display();
    d2.display();
    d3.display();

    return 0;
}
