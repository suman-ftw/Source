#include <iostream>
#include <vector>
using namespace std;

class solution
{
public:
  long long minEnd(int n, int x)
  {
    int count = 0;
    long long int ans = 0;
    for (long long int y = 0; y < 9223372036854775807; y++)
    {
      if ((y & x) == x)
      {
        count++;
        cout << y << endl;
      }
      if (count == n)
      {
        ans = y;
        break;
      }
    }

    return ans;
  }
};
int main()
{
  solution S;
  int n = 6715154, x = 7193485;
  S.minEnd(n, x);

  // Suppose we have two integers
  int num1 = 4; // binary: 0101
  int num2 = 3; // binary: 0011

  // Performing bitwise AND
  int result = num1 & num2; // binary: 0001, decimal: 1

  std::cout << "Result of bitwise AND: " << result << std::endl;
  return 0;
}