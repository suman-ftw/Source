#include <iostream>
#include <cctype> // For isalpha() function
#include <stack>
#include <string>
using namespace std;
int main()
{
    string str = "Hello123";

    // Iterate through each character in the string
    for (char c : str)
    {
        // Check if the character is an alphabet using isalpha()
        if (isalpha(c))
        {
            cout << c << " is an alphabet." << endl;
        }
        else
        {
            cout << c << " is not an alphabet." << endl;
        }
    }

    return 0;
}

bool isAlphabet(char c)
{
    return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}

int main()
{
    string str = "Hello123";

    // Iterate through each character in the string
    for (char c : str)
    {
        // Check if the character is an alphabet using isAlphabet()
        if (isAlphabet(c))
        {
            cout << c << " is an alphabet." << endl;
        }
        else
        {
            cout << c << " is not an alphabet." << endl;
        }
    }

    stack<int> myStack;
    myStack.push(5);
    myStack.push(3);
    cout << myStack.size() << endl;
    return 0;
}
