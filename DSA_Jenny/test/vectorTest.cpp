#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

class solution
{
public:
  /*Enter code*/
};
int main()
{
  string s = "hello";
  int res = 0;
  for (int i = 0; i < s.size() - 1; i++)
  {

    if ((s[i] - s[i + 1]) < 0)
    {
      res += abs((s[i] - s[i + 1]));
    }
    else
    {
      res += (s[i] - s[i + 1]);
    }
  }

  printf("%d", res);
  // vector<int> digits;
  // digits.insert(digits.begin(),1);
  return 0;
}