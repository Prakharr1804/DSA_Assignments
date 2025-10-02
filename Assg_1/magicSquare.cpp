#include <iostream>
#include<vector>
using namespace std;

void magicSqr(){
    int row = 5;
    
    vector<vector<int>> arr(row, vector<int>(row, 0));

    arr[0][(row-1)/2] = 1;
    int key = 2, i = 0, j = (row-1)/2;
    while(key <= row*row){
        int k = (i - 1 + row) % row;
        int l = (j - 1 + row) % row;
        //cout<<k<<" "<<l<<endl;

        if(arr[k][l] != 0){
            i = (i + 1) % row;
        } 
        else {
            i = k;
            j = l;
        }
        arr[i][j] = key;
        key++;
    }

    for(int r = 0; r<row; r++){
        for(int  c = 0;c<row; c++){
            cout<<arr[r][c]<<" ";
        }
        cout<<endl;
    }
    
}
int main(){
    magicSqr();
    return 0;
}