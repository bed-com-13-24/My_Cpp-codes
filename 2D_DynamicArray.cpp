#include <iostream>
using namespace std;

int main(){
    int rows = 0;
    int column = 0;

    double** Array = nullptr;

    cout << "How many rows must the array have: ";
    cin >> rows;

    cout << "How many column must the array have: ";
    cin >> column;

    if(rows < 1 || rows >3){
     cout << "Rows must be within range" << endl;
    }

    if(column < 1 || column > 3){
     cout << "Columns must be within range" << endl;
    }


    Array = new double*[rows];

    for(int i = 0; i < rows; i++){
        Array[i] = new double[column];
    }

    cout << "Enter values: ";

    for(int i = 0; i < rows; i++){
        for(int j = 0; j < column; j++){
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> Array[i][j];
        }
    }

    //output values


    for(int i = 0; i < rows; i++){
        for(int j = 0; j < column; j++){
            cout << "Element [" << i << "][" << j << "]: ";
            cout << Array[i][j] << " ";
        }
        cout << endl;
    }

    //free memory

    for (int i = 0; i < rows; i++) {
        delete[] Array[i];
    }
    delete[] Array;

    return 0;


}