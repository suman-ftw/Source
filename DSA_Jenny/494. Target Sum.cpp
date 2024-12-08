#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int n;
  int solve(int target, int val, int i, vector<int> &nums) {
    // two choices add + or -
    if (i >= n) return val == target ? 1 : 0;

    int pos = nums[i] * 1 + val;
    int neg = nums[i] * -1 + val;

    return solve(target, pos, i + 1, nums) +
           solve(target, neg, i + 1, nums);
  }

  int findTargetSumWays(vector<int> &nums, int target) {
    n = nums.size();
    if(n < 2) return 1;
    return solve(target, 0, 0, nums);
  }
};

int main() {
  Solution s;
  vector<int> nums = {1, 1, 1, 1, 1};
  int target = 3;
  s.findTargetSumWays(nums, target);
  return 0;
}