#include<iostream>
#include<iomanip>
#include<vector>
using namespace std;
class triplet{
    int i;
    int j;
    int val;
    
    public:
    triplet(int i1, int j1, int val1){
        i = i1;
        j = j1;
        val = val1;
    }

    void print(){
        cout<<i<<setw(5)<<j<<setw(5)<<val<<endl;
    }

    void swpp(){
        swap(i,j);
    }
};

int nonZero(int arr[][5]){
    int count = 0;
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 5; j++) {
            if (arr[i][j] != 0) {
                count++;
            }
        }
    }
    return count;
}

void sparse(int arr[][5], vector<triplet> &v){
    for(int i = 0; i<4; i++){
        for(int j = 0; j<5; j++){
            if(arr[i][j] != 0){
                triplet t(i,j,arr[i][j]);
                v.push_back(t);
            }
        }
    }
}

// void sortt(vector<triplet> &v){
//     vector<triplet> copy = v;
//     copy.erase(copy.begin());
//     while();
// }

int main(){
    int rows = 4,cols = 5;
    int matrix[4][5] = {
        {0, 0, 0, 0, 7},
        {0, 0, 0, 0, 0},
        {5, 0, 0, 0, 0},
        {0, 0, 3, 0, 0}
    };

    vector<triplet> v;
    int n = nonZero(matrix);
    triplet t(rows,cols,n);
    v.push_back(t);
    sparse(matrix,v);
    cout<<"Sparse Matrix Represntation:"<<endl;
    cout<<"Row  Col  Value"<<endl;
    for(triplet it : v){
        it.print();
    }
    cout<<endl;

}

