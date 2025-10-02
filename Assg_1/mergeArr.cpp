#include <iostream>
using namespace std;
void merge(int arr1[], int arr2[],int n, int m){
     int i = 0, j = 0,k = 0;
     
    int merged[n+m];
    while(i<n && j<m){
        if(arr1[i] >= arr2[j]){
            merged[k] = arr2[j];
            j++; k++;
        }
        else{
            merged[k] = arr1[i];
            i++;k++;
        }
    }

    while(i<n){
        merged[k] = arr1[i];
        k++; i++;
    }
    while(j<m){
        merged[k] = arr2[j];
        j++; k++;
    }

    cout<<"The merged array is: "<<endl;

    for(int f = 0; f<n+m; f++){
        cout<<merged[f]<<" ";
    }
}
int main() {
    int n,m;
    cout<<"Enter the Size : ";
    cin>>n;
    cin>>m;
    int arr1[n];
    int arr2[m];
    cout<<"Enter the arr1 : "<<endl;

    for(int i = 0; i<n; i++){
        cin>>arr1[i];
    }
    cout<<"Enter the arr2 : "<<endl;
    for(int i = 0; i<m; i++){
        cin>>arr2[i];
    }
    
    merge(arr1,arr2,n,m);
   
    return 0;
}