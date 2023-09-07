#include <iostream>
using namespace std;

int main()
{
    int press;
    cout << "Enter a number ---- " << endl << "1 for English" << endl << "2 For Hindi" << endl << "3 for Bengali";
    cout << endl << "Enter now ----------- > ";
    cin >> press;

    switch (press)
    {
    case 1:
        cout << endl <<"Your selcted language is: English";
        break;
    case 2:
        cout << endl <<"Your selcted language is: Hindi";
        break;
    case 3:
        cout << endl <<"Your selcted language is: Bengali";
        break;
    
    default:
        break;
        cout << "Invalid button pressed";
    }
    return 0;
}