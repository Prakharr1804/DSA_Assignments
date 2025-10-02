#include <iostream>
#include <fstream>
#include <string>
#include<sstream>

using namespace std;

int main() {
    // Create input and output file stream objects
    ifstream inputFile;   
    int arr[10]; 
    inputFile.open("input.txt"); // input file
    ofstream outputFile("output.txt"); 
    string a;   // output file

    // Read line by line from input and write to output
    while (getline(inputFile, a)) {
        istringstream iss(a);
        string token;
        int i = 0,x;
        while(getline(iss,token,' ')){
            x = stoi(token);
            arr[i] = x;
            i++;
        }
        outputFile <<a<<endl;  
    }

    for(int j = 0; j<10;j++){
        cout<<arr[j]<<" ";
    }
    // Close both files
    inputFile.close();
    outputFile.close();

    return 0;
}
