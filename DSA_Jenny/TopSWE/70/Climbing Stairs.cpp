#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  // Nikhil Lohia Youtube video
  int climbStairs(int n) {
    if (n == 1) return 1; // base case
    int *dp = new int[n + 1];
    dp[1] = 1;
    dp[2] = 2;
    for (int i = 3; i <= n; i++) {
      dp[i] = dp[i - 1] + dp[i - 2];
    }
    return dp[n];
  }

  // my implementation
  int climbStairs2(int n) {
    int prev1 = 0;
    int prev2 = 1;
    int cur = 0;
    for (int i = 1; i <= n; i++) {
      cur = prev1 + prev2;
      prev1 = prev2;
      prev2 = cur;
    }
    return cur;
  }
};
int main() {
  Solution s;
  cout << s.climbStairs2(6);
  return 0;
}