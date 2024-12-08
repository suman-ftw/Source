#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  /**
   * @param nums
   * @returns void
   */
  void moveZeroes(vector<int>& nums) {
    int l = 0;
    for (int r = 0; r < nums.size(); r++) {
      if (nums[r]) {
        swap(nums[l], nums[r]);
        l++;
      }
    }
  }
};

int main() {
  Solution s;
  vector<int> nums{
      9, 5, 7, 4, 2, 0, 4, 9, 9, 0, 8, 3, 0, 1, 5, 6,
  };
  s.moveZeroes(nums);
  for (int& x : nums) cout << x << " ";
  return 0;
}