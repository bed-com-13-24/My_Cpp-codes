#include <iostream>
using namespace std;

int main(){
    //allocation

    
    string* Val1 = nullptr;
    int* val2 = nullptr;

    Val1 = new string;
    val2 = new int;

    cout << "Enter the string: ";
    cin >> *Val1;

    cout << "Enter the int: ";
    cin >> *val2;

    cout << "String is " << *Val1 << endl;
    cout << "int is " << *val2 << endl;

    delete Val1;
    delete val2;


}