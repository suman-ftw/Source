#include <iostream>
#include <cctype> // for isupper() and islower()
#include <stack>
using namespace std;

int main()
{
    std::string str = "Hello+ World";

    for (char ch : str)
    {
        if (std::isupper(ch))
        {
            std::cout << ch << " is an uppercase letter." << std::endl;
        }
        else if (std::islower(ch))
        {
            std::cout << ch << " is a lowercase letter." << std::endl;
        }
        else
        {
            std::cout << ch << " is neither uppercase nor lowercase." << std::endl;
        }
    }
    stack<char> st;

    //  tolower, toUpper; function
    char a = 'a', A = 'A';
    if (a == A)
    {
        printf("True");
    }
    else
    {
        printf("false");
    }

    return 0;
}
