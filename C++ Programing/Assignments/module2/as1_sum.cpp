#include <iostream>
using namespace std;

int main()
{
    int a, b;
    const int c = 3;
    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter secodn number: ";
    cin >> b;

    cout << endl
         << "Your numbers are: " << a << " And " << b;

    cout << endl
         << "The sum of your numbers is: " << a + b;

    cout << endl
         << "The value of const is: " << c;         //#read only varible means constant no rights to change anything in the varible:
}