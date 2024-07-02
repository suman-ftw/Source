#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
  int romanToInt(string str)
  {
    int v = 0;
    for (int i = 0; i < str.size(); i++)
    {
      char cur = str[i];
      switch (cur)
      {
      case 'I':
        v = (str[i + 1] == 'V' || str[i + 1] == 'X') ? v - 1 : v + 1;
        break;
      case 'V':
        v = v + 5;
        break;
      case 'X':
        v = (str[i + 1] == 'L' || str[i + 1] == 'C') ? v - 10 : v + 10;
        break;
      case 'L':
        v = v + 50;
        break;
      case 'C':
        v = (str[i + 1] == 'D' || str[i + 1] == 'M') ? v - 100 : v + 100;
        break;
      case 'D':
        v = v + 500;
        break;
      case 'M':
        v = v + 1000;
        break;
      }
    }

    return v;
  }
};
int main()
{
  /*
    III = 3
    LVIII = 58
    MCMXCIV = 1994
  */
  Solution s;
  int value = s.romanToInt("MCMXCIV");
  cout << value << endl;
  return 0;
}