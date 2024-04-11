#include <iostream>
#include <vector>
using namespace std;

class solution
{
public:
  int length_of_last_word(string s)
  {
    int length = 0;
    int i = s.size() - 1;

    // Move the pointer backwards until the first non-space character
    // this loop is skipping any trailing space characters at the end of the string
    while (i >= 0 && s[i] == ' ')
    {
      i--;
    }

    // Count the characters until a space or the beginning of the string
    while (i >= 0 && s[i] != ' ')
    {
      length++;
      i--;
    }

    return length;
  }
};
int main()
{
  solution s;
  string input_string = "   fly me   to   the google";
  int length = s.length_of_last_word(input_string);
  printf("Length of the last word: %d\n", length); // Output: 4

  return 0;
}