#include <iostream>
#include <vector>
#include <stdio.h>
using namespace std;


struct Rectangle
{
    int length;
    int breadth;
};


int main()
{
    Rectangle r1;                   // object of rectangle
    Rectangle *r2 = &r1;            // pointer to that object

    r1.length = 33;                 //* dot operator when using normal object variable 
    r2->breadth = 44;               //* arrow operator when using pointer variable

    cout << r1.length << endl;
    cout << r1.breadth;

    return 0;
}