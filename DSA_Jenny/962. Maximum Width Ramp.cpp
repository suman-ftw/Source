#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int maxWidthRamp(vector<int> &nums) {
    int n = nums.size(), curBig = 0;
    vector<int> bigNums(n, 0); // bigger numbers. starting from end

    // forming the current big array
    for (int i = n - 1; i >= 0; i--) {
      curBig = max(curBig, nums[i]); 
      if (bigNums[i] < curBig) {
        bigNums[i] = curBig;
      }
    }

    // now checking
    int i = 0, j = 0, ramp = 0;
    while (j < n) {
      if (nums[i] > bigNums[j]) i++;
      ramp = j - i;
      j++;
    }
  }
};
int main() {
  Solution s;
  vector<int> nums = {9, 8, 1, 0, 1, 9, 4, 0, 4, 1};
  s.maxWidthRamp(nums);
  // Output: 4
  return 0;
}