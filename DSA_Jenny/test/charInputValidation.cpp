#include <iostream>
#include <vector>
using namespace std;

int main()
{
  int char_inp_val;
  char x;
  do
  {
    printf("Enter infix expression: ");
    char_inp_val = scanf(" %c", &x);
    if (char_inp_val != 1 || !isalpha(x))
    {
      printf("Invalid input. Please enter a character.\n");
      while (getchar() != '\n')
        ; // Clear input buffer
    }
  } while (char_inp_val != 1 || !isalpha(x));
  return 0;
}