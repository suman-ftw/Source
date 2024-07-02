#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
  string compressedString(string word)
  {
    int count = 0;
    string comp = "";
    for (int i = 0; i < word.size() - 1; i++)
    {
      
      if ((word[i] ^ word[i + 1]) == 0)
      {
        count++;
      }
      else if (count < 2)
      {
        comp.push_back(1);
        comp.push_back(word[i]);
      }
      else if (count == 9)
      {
        count = 0;
        comp.push_back(count);
        comp.push_back(word[i]);
      }
      cout << word[i] << endl;
    }
    return comp;
  }
};
int main()
{
  Solution s;
  auto x = 'a' ^ 'a';
  
  cout << x << endl;
  // string word = "aaaaaaaaabb";
  // cout << s.compressedString(word);
  return 0;
}