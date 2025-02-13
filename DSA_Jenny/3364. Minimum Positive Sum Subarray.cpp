#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  int minimumSumSubarray(vector<int>& nums, int l, int r) {
    // very easy sliding window problem

    int j = 0, i = 0;
    int sum = 0, n = nums.size();
    int minSum = INT_MAX;
    while (j < n) {
      sum += nums[j];

      if ((j - i + 1) >= l) {
        if (sum >= 0) minSum = min(sum, minSum);
      }
      if(j - i + 1 >= r) {
        while(j - i + 1 > l) {
          sum -= nums[i]; //shrink the window
          if (sum >= 0) minSum = min(sum, minSum);
          i++;
        }
      }
      j++;
    }
    return minSum;
  }
};

int main() {
  Solution s;
  vector<int> nums = {1, 2, 3, 4};
  int l = 2, r = 4;
  s.minimumSumSubarray(nums, l, r);
  /*Enter code*/
  // Example 1:
  // Input: nums = [3, -2, 1, 4], l = 2, r = 3
  // Output: 1
  //  Input: nums = [-2, 2, -3, 1], l = 2, r = 3
  //  Output: -1
  //  Input: nums = [1, 2, 3, 4], l = 2, r = 4
  //  Output: 3

  // Explanation:

  // The subarrays of length between l = 2 and r = 3 where the sum is greater
  // than 0 are:

  // [3, -2] with a sum of 1
  // [1, 4] with a sum of 5
  // [3, -2, 1] with a sum of 2
  // [-2, 1, 4] with a sum of 3
  // Out of these, the subarray [3, -2] has a sum of 1, which is the smallest
  // positive sum. Hence, the answer is 1.

  // Example 2:

  // Explanation:

  // There is no subarray of length between l and r that has a sum greater than
  // 0. So, the answer is -1.

  // Example 3:

  // Explanation:
  return 0;
}