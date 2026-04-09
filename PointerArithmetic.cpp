#include <iostream>
using namespace std;

int main(){

    int* pPointer = nullptr;

    int numbersArray[3] = {10, 20, 30};

    //assign address of first element to pointer

    pPointer = numbersArray;

    //output address of first element

    cout << "Address of pPointer: " << pPointer << endl;
    cout << "Address at numbersArray[0]" << numbersArray << endl;

    //output the value of the first6 element using indirection
    cout << "The value at Ppointer" <<*pPointer << endl;

    //second ele
    cout << "value at ++pPointer: " << *(++pPointer) << endl;

    //assign address to first element
    pPointer = numbersArray;

    //first value
    cout << "Value at pPointer++: " << *(pPointer++) << endl;

    return 0;
}