#include <iostream>
#include <vector>
using namespace std;

// # Call by value....
int add(int a, int b)
{
    return a + b;
}
// # Call by address....
void swapNumber(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}
// # Call by reference....
void swapByReference(int &x, int &y) {                                  //this are another name for a actual parameter = alias
    int temp = x;
    x = y;
    y = temp;
}

int main()
{
    // In call by value actual parameters are not going to change
    // cout << add(3, 6) << endl;

    //In call by reference actual parameters are going to change
    int a = 22, b = 55;
    int c = 44, d = 99;
    swapNumber(&a, &b);
    swapByReference(c, d);

    cout << a << b  << endl;
    cout << c << d ;

    return 0;
}