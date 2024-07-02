#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int minCostClimbingStairs(vector<int> &cost) {
    // Memorization  // Dynamic programming
    // Neetcode : https://www.youtube.com/watch?v=ktmzAZWkEZ0
    cost.push_back(0);
    // [10, 15, 20, 0]
    int N = cost.size();
    int ans = 0;
    for (int i = N - 3; i >= 0; i--) {
      cost[i] += min(cost[i + 1], cost[i + 2]);
      ans = min(cost[i], cost[i + 1]);
    }
    return ans;
  }
};
int main() {
  Solution s;
  /*Enter code*/
  return 0;
}