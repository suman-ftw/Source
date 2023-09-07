#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 5; i++)        //* 'i' will run less than 5 times
    {
      
      for (int j = 1; j <= i; j++)      //* first iteration i == 1 and j == 0    ( j <= i ) condition satisfies runs one time 
      {                                 //* second iteration i == 2 and j == 1    ( j <= i ) condition satisfies runs twice 
        cout << i;                      //* third iteration i == 3 and j == 1    ( j <= i ) condition satisfies runs three times
      }                                 //* second iteration i == 4 and j == 1    ( j <= i ) condition satisfies runs four times and so on till fifth iteration
      cout << endl;
        
    }
    
    return 0;
}