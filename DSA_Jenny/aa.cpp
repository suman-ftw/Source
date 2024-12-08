#include <bits/stdc++.h>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  long long lcm(int a, int b) { return (a / gcd(a, b)) * b; }
  long long solve(vector<int>& nums, int index) {
    long long resultGCD = nums[index];
    long long resultLCM = nums[index];
    long long mxGCD = 0;

    // Iterate over the array starting from startIndex + 1
    for (int i = index + 1; i < nums.size(); ++i) {
      resultGCD = gcd(resultGCD, nums[i]);
      resultLCM = lcm(resultLCM, nums[i]);
    }
    return resultGCD * resultLCM;
  }
  long long maxScore(vector<int>& nums) {
    if (nums.size() == 1) return nums[0] * nums[0];
    sort(begin(nums), end(nums));
    long long ans = solve(nums, 0);
    for (int i = 0; i < nums.size() - 1; i++) {
      long long temp = nums[i];
      nums[i] = nums[i + 1];
      ans = max(ans, solve(nums, 0));
      nums[i] = temp;
    }
    return ans;
  }
};

int main() {
  Solution s;
  vector<int> nums = {2, 4, 8, 16};
  cout << s.maxScore(nums);
  return 0;
}
