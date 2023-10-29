#include <iostream>
using namespace std;

int main()
{
    double array[5];
    for (int i = 0; i < 5; i++)
    {
        //# it's not allowed to implicitly convert them to a non-const char* because modifying a string literal is undefined behavior.
        const char* suffix;
        if (i == 0) suffix = "st";
        else if (i == 1) suffix = "nd";
        else if (i == 2) suffix = "rd";
        else {
            suffix = "th";
        }

        cout << "Enter the " << i + 1 << suffix << " element: ";
        cin >> array[i];
    }

    cout << endl;
    int view_input;
    cout << "Enter element number to view it: ";
    cin >> view_input;

    if ( view_input < 6)
    {
        view_input = view_input - 1;
        cout << "Your element is: " << array[view_input];
    } else {
        cout << "Enter a valid element number";
    }
    
    return 0;
}


