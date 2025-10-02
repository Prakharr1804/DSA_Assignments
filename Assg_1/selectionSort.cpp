#include<iostream>
using namespace std;

void selectionSort()
{
    int arr[] = {13, 46, 24, 52, 20, 9};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<"Enter The array"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int min;
    //Selection sort
    for (int i = 0; i < n; i++)
    {
        min = i;
        for (int j = i+1 ; j < n; j++)
        {
            if (arr[j] < arr[min])
                min = j;
        }
        swap(arr[i], arr[min]);
    }
    cout<<"The sorted array is:"<<endl;
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
}
int main(){
    
    selectionSort();
    return 0;
}