#include <iomanip>
#include <iostream>
using namespace std;

int main()
{
    int n = 11124;
    int x = 42111;
    int z = 11124;
    int reverse = 0;
    int no_of_digits = 0;
    bool neg = n < 0;
    if (neg)
        n = -n;

    while (n != 0)
    {
        ++no_of_digits;
        reverse = reverse * 10 + (n % 10);
        n = n / 10;
    }

    cout << setw(no_of_digits) << setfill('0') << reverse;
    // if(neg) {
    //     reverse = -reverse;
    //     cout << '-';
    // }
    // cout << '\n';

    // cout<<

    if (reverse == x)
    {
        cout << "YEs boi";
    }
    else if (reverse == z)
    {
        cout << "nop boi";
    } else {
        cout << "I don't know boi";
    }
}