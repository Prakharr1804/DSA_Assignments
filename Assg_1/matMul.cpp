#include <iostream>
using namespace std;

void inputMat(int matrix[][100], int rows, int cols) {
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            cin >> matrix[i][j];
}

void multiplyMat(int A[][100], int B[][100], int C[][100], int r1, int c1, int r2, int c2){
    for(int i = 0; i < r1; i++)
        for(int j = 0; j < c2; j++) {
            C[i][j] = 0;
            for(int k = 0; k < c1; k++)
                C[i][j] += A[i][k] * B[k][j];
        }
}


void printMat(int matrix[][100], int rows, int cols) {
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }
}

int main() {
    int r1, c1, r2, c2;
    int mat1[100][100], mat2[100][100], result[100][100];

    cout<<"Enter rows and columns of first matrix: ";
    cin >>r1>>c1;
    cout<<"Enter rows and columns of second matrix: ";
    cin>>r2>>c2;

    if(c1 != r2) {
        cout <<"Matrix multiplication not possible"<<endl;
        return 0;
    }

    cout<<"Enter elements of first matrix:\n";
    inputMat(mat1, r1, c1);

    cout<<"Enter elements of second matrix:\n";
    inputMat(mat2, r2, c2);

    multiplyMat(mat1, mat2, result, r1, c1, r2, c2);

    cout<<"Resultant matrix:\n";
    printMat(result, r1, c2);

    return 0;
}
