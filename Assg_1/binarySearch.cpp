#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int>& arr, int target) {
    int left = 0;
    int right = arr.size() - 1;

    while (left <= right) {
        int mid = (right +left) / 2; 

        if (arr[mid] == target) {
            return mid; 
        }
        else if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    return -1; 
}

int main() {
    vector<int> arr = {2, 4, 7, 10, 23, 45, 56, 78};

    int target;
    cout << "Enter the number to search for: ";
    cin >> target;

    int result = binarySearch(arr, target);

    if (result != -1) {
        cout <<"The element " << target << " was found at index " << result<< endl;
    }
    else {
        cout <<"The element " << target <<" was not found in the array"<< endl;
    }
    return 0;
}