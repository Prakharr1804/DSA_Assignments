#include <iostream>
using namespace std;

//A. Function Template
template <typename T>
T maximum(T a, T b) {
    return (a > b) ? a : b;
}

//B. Class Template
template <class T>
class Box {
private:
    T value;
public:
    Box(T v) { value = v; }
    void show() { cout << "Value: " << value << endl; }
};

int main() {
    cout << " Function Template Example" << endl;
    cout << "Max of 10 and 20: " << maximum<int>(10, 20) << endl;
    cout << "Max of 5.5 and 2.2: " << maximum<double>(5.5, 2.2) << endl;

    cout << "\n Class Template Example " << endl;
    Box<int> b1(100);
    Box<string> b2("Hello Templates");

    b1.show();
    b2.show();

    return 0;
}
