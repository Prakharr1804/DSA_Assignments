#include <iostream>
using namespace std;

int main() {
    
    int arr[] = {13, 46, 24, 52, 20, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    //Insertion Sort
    for(int i=0;i<n;i++){
        int j=i;

        while(j>0 && arr[j-1]>arr[j] ){
            swap(arr[j-1],arr[j]);
            j--;
        }
    }
    
    for(int t=0; t<n; t++){
        cout<<arr[t]<<" ";
    }

    return 0;
}