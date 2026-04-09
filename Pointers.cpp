#include <iostream>
using namespace std;

int main(){

    int firstValue;
    int secondValue;

    int* pPointer = nullptr;

    //assign pointer to the address of intvalue1

    pPointer = &firstValue;
    *pPointer = 10; //indirectioon

    //assign pointer to the secondValue
    pPointer = &secondValue;

    *pPointer = 20; //indirection

    cout << "first value: " <<firstValue<<endl;
    cout << "second value: " << secondValue << endl;
    
}