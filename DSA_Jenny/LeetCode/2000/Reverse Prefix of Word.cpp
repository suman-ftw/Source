#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
  string reversePrefix(string word, char ch)
  {
    int pos = word.find(ch), j;
    if (pos != string::npos)
    {
      j = pos;
      for (int i = 0; i < (pos + 1) / 2; i++)
      {
        char x = word[i];
        word[i] = word[j];
        word[j] = x;
        j--;
      }
    }
    return word;
  }
};
int main()
{
  Solution s;
  string word = "xyxzxe";
  char ch = 'z';
  cout << s.reversePrefix(word, ch);
  // abcdefd xyxzxe abcd
  
  return 0;
}