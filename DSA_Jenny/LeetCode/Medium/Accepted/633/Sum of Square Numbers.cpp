#include <iostream>
#include <vector>
#include <math.h>
using namespace std;

class Solution {
public:
  bool judgeSquareSum(int c) {
    long left = 0;
    long right = sqrt(c);
    while (left <= right)
    {
      int ans = left * left + right * right;
      if(ans == c)
        return true;
      else if(ans < c)
        left++;
      else
        right--;
    }
    return false;
  }
};
int main() {
  Solution s;
  cout << s.judgeSquareSum(7) << endl;
  return 0;
}