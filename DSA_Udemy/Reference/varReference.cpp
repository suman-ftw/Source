#include <iostream>
#include <vector>
using namespace std;

int main()
{


    //* Reference is nothing but an another name of a variable

    //! A REFERENCE MUST HAVE TO BE INITIALIZED: LIKE CONSTANT🫥
    int number = 22;                // Variable 
    int &referece = number;         // Alias = another name             

    cout << number << endl;
    cout << referece << endl;                                      

    //* Their address is same because they are same
    cout << &number << endl;
    cout << &referece << endl;

    return 0;
}