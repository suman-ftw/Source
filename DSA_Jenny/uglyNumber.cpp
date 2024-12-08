#include <iostream>
#include <map>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  int nthUglyNumber(int n) {
    int uglyNumber = 1;
    int curNum = 2;
    int num = 2;
    vector<int> dp(n, 0);
    while (n > 1) {
      curNum = num;
      while (curNum > 1) {
        if (dp[curNum] == 1) {
            curNum = 1;
        }
        if (curNum % 2 == 0)
          curNum /= 2;
        else if (curNum % 3 == 0)
          curNum /= 3;
        else if (curNum % 5 == 0)
          curNum /= 5;
        else {
          curNum = 0;
          break;
        }
      }
      if (curNum != 0) {
        dp[num] = 1;
        n--;
        uglyNumber = num;
      }
      num++;
    }
    return uglyNumber;
  }
};
int main() {
  Solution s;
  s.nthUglyNumber(10);
  return 0;
}
