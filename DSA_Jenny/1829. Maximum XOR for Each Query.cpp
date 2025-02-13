#include <bits/stdc++.h>

#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  vector<int> getMaximumXor(vector<int>& nums, int maxBit) {
    int n = nums.size(), j = 0;
    int numOfOperations = n;
    int k = pow(2, maxBit);
    int xorTotal = 0;

    vector<int> ans(n);
    for (int i = 0; i < n; i++) {
      xorTotal ^= nums[i];
    }
    while (numOfOperations--) {
      int maxXor = xorTotal;
      for (int i = 0; i < k; i++) {
        if ((xorTotal ^ i) >= maxXor) {
          maxXor = xorTotal ^ i;
          ans[j] = i;
        }
      }
      xorTotal ^= nums[n - j - 1];  // removing the last element
      j++;
    }
    return ans;
  }
};

int main() {
  Solution s;
  vector<int> nums = {0, 1, 1, 3};
  int maxBit = 2;
  s.getMaximumXor(nums, maxBit);
  return 0;
}