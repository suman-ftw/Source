#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  bool canSortArray(vector<int>& nums) {
    int n = nums.size();
    sort(begin(nums), end(nums), [](int a, int b) {
       return a % b == 0 || b % a == 0;
    });
    for (int i = 0; i < n - 1; i++) {
      if (nums[i] > nums[i + 1]) return false;
    }
    return true;
  }
};

int main() {
  Solution s;
  vector<int> nums = {8, 4, 2, 30, 15};
  s.canSortArray(nums);
  return 0;
}