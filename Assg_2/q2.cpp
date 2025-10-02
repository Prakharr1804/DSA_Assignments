#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v; // create an empty vector

    // adding elements at the end
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    cout << "After push_back: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    // inserting element at index 1
    v.insert(v.begin() + 1, 15);
    cout << "After insert at index 1: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    // accessing elements
    cout << "First element: " << v.front() << endl;
    cout << "Last element: " << v.back() << endl;
    cout << "Element at index 2: " << v.at(2) << endl;

    // removing element at index 2
    v.erase(v.begin() + 2);
    cout << "After erase at index 2: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    // showing size and capacity
    cout << "Size: " << v.size() << endl;
    cout << "Capacity: " << v.capacity() << endl;

    // clearing all elements
    v.clear();
    cout << "After clear, size: " << v.size() << endl;

    return 0;
}
