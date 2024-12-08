#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  long long countFairPairs(vector<int>& nums, int lower, int upper) {
    sort(begin(nums), end(nums));

    // Find the count fair pairs --
    int i = 0, count = 0, n = nums.size();
    if (nums[n - 1] < 0) {
      i = n - 1;
      while (i >= 0 && nums[i] >= lower) {
        for (int j = i - 1; j >= 0; j--) {
          int sum = nums[i] + nums[j];
          if (sum >= lower && sum <= upper) count++;
        }
        i--;
      }
    } else {
      while (i < n - 1 && nums[i] <= lower) {
        for (int j = i + 1; j < n; j++) {
          int sum = nums[i] + nums[j];
          if (sum >= lower && sum <= upper) count++;
        }
        i++;
      }
    }
    return count;
  }
};
int main() {
  Solution s;
  vector<int> nums = {-5, -7, -7, -5, -5};
  int lower = -12;
  int upper = -12;
  cout << s.countFairPairs(nums, lower, upper);  // 6
  return 0;
}