#include <iostream>
#include <vector>
#include <string>
using namespace std;

class solution
{
public:
  bool isValid(string word)
  {
    if (word.size() < 3)
      return false;
    string vowels = "aeiouAEIOU";
    string consonants = "bcdfghjklmnopqrstvwxyzBCDFGHJKLMNOPQRSTVWXYZ";
    bool hasVowel = false, hasConsonant = false;
    for (char w : word)
    {
      if (isalpha(w))
      {
        if (vowels.find(w) != string::npos)
          hasVowel = true;
        if (consonants.find(w) != string::npos)
          hasConsonant = true;
      }
      else if (isdigit(w))
        continue;
      else
        return false;
    }
    return hasVowel == hasConsonant;
  }
};
int main()
{
  solution s;
  string word;
  word = "a3$e";
  bool x = s.isValid(word);
  if (x == false)
  {
    cout << "false";
  }
  else
  {
    cout << "true";
  }

  return 0;
}