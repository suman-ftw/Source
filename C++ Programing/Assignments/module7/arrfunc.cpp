//# Normal demonstration of 1d and 2d array

#include <iostream>
using namespace std;

void _1D_array();
void _2D_array();

int main()
{
    _2D_array();
}
//@ 1d Array function
void _1D_array()
{
    int arr[10];

    for (int i = 0; i < 10; i++)
    {
        cout << "Enter " << i + 1 << "th element: ";
        cin >> arr[i];
    }

    cout << endl;

    for (int i = 0; i < 10; i++)
    {
        cout << i + 1 << "th Element is: ";
        cout << arr[i] << endl;
    }
}
//@ 2d Array function
void _2D_array()
{
    int arr[2][3];

    for (int  i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << "Enter " << "[" << i <<"] " << "[" << j <<"]" << " Element: ";
            cin >> arr[i][j];
        }
        
    }

    cout << endl;

    for (int  i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << "Your element at " << "[" << i << "] " << "[" << j << "] is: "; 
            cout << arr[i][j] << endl;
        }
        
    }
    
    
}