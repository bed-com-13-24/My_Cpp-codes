#include <iostream>
using namespace std;

int main(){
    
    int numbersArray[5];

    int* pPointer = nullptr;

    //assign address
    pPointer = numbersArray;

    *pPointer =10; //assigning values

    //next address via pointer arithmetic

    pPointer++;

    *pPointer = 20;
     
    //assign address to third element

    pPointer = &numbersArray[2];
    *pPointer = 20;

    //assign address of the fourth via pointer arithmetic
    pPointer = numbersArray + 3;
    *pPointer = 40; //assign value

    //assign adddress to the first element
    pPointer = numbersArray;

    //assign value to the value
    *(pPointer + 4) = 50;
     
    //ITERATE and output

    for(int n = 0; n < 5; n++){
        cout << numbersArray[n] << ", " ;
    }

    return 0;

}