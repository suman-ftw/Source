#include <bits/stdc++.h>

#include <iostream>
#include <vector>

using namespace std;

// class Solution {
//  public:
//   bool canAliceWin(int n) {
//     int alice = 10, isAlice = 1, bob = 9;
//     while (n > 0) {
//       if (isAlice && (n - alice) >= 0) {
//         n -= alice;
//         bob = alice - 1;
//         isAlice = 0;
//       } else if (isAlice && (n - alice) < 0) {
//         return false;  // Alice lost
//       } else if (!isAlice && (n - bob) < 0) {
//         return true;  // Bob lost
//       } else {
//         n -= bob;
//         alice = bob - 1;
//         isAlice = 1;
//       }
//     }
//     return true;
//   }
// };
class Solution {
 public:
  int minimumSumSubarray(vector<int>& nums, int l, int r) {
    // sliding window solution
    int n = nums.size();
    int j = 0, sum = 0, minSum = INT_MAX;

    // Initial window
    int len = 0;
    for (int i = 0; i < n; i++) {
      sum += nums[i];
      len++;

      if (len >= l && sum > 0) minSum = min(sum, minSum);
      while (len >= l && len <= r && j < n) {
        if (sum > 0) minSum = min(sum, minSum);
        sum += nums[j++];
        len++;
      }
      if (len >= r) {
        sum = 0;  // reset
        len = 0;
      }
      j = i + 1;
    }
    return minSum == INT_MAX ? -1 : minSum;
  }
};

int main() {
  Solution s;
  int l = 1, r = 2;
  vector<int> nums = {-3, 17};
  s.minimumSumSubarray(nums, l, r);
  return 0;
}