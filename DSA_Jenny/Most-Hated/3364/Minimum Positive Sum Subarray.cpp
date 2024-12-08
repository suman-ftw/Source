#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  int minimumSumSubarray(vector<int>& nums, int l, int r) {
    // size is between l to r
    //-2 1 3 4 {-2, 1, 3} //now if i go right sum will increase
    sort(begin(nums), end(nums));
    int sum = 0;  // 2
    for (int i = 0; i < r; i++) {
      sum += nums[i];
    }

    int i = 0;
    while (r > l) {
      if ((sum - nums[r - 1]) > 0) {
        sum = min(sum, sum -= nums[r - 1]);
        r--;
      } else {
        sum = min(sum, sum -= nums[i++]);
        l++;
      }
    }
    return sum > 0 ? sum : -1;
  }
};

int main() {
  Solution s;
  vector<int> nums = {3, -2, 1, 4};
  int l = 2, r = 3;
  s.minimumSumSubarray(nums, l, r);
  return 0;
}