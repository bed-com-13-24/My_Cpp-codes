#include <iostream>
using namespace std;

int main(){
    //declare the pointer and initilize it so no random address is stored
    int* pPointer = nullptr;

    int integerVar = 5;

    //assgn pointer to address
    pPointer = &integerVar;

    //output the value of integer 
    cout << "IntegerVal value: " << integerVar << endl;

     
    //output the value of the address 
    cout << "Adress of integerVar : " << &integerVar << endl;


    //output the address assigned to the pointer
    cout << "pPointer: " << pPointer << endl;

    
    //output the address of pPointer 
    cout << "The address of pointer" << &pPointer << endl;






}