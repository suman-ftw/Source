#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  int longestOnes(vector<int>& nums, int k) {
    // If k > 0 <........> increase the window
    // If k <= 0    <>... <> move window
    // If j == n .....<...> shrink window from left
    int i = 0, j = 0;
    int n = nums.size();
    while (j < n) {
      if (nums[j] == 0) k--;

      if (k < 0) {
        if (nums[i] == 0) k++;
        i++;  // move window to the right to shrink window from left
      }
      j++;
    }

    return j - i;
  }
};

int main() {
  Solution s;
  vector<int> nums = {0, 0, 1, 1, 0, 0, 1, 1, 1, 0, 1, 1, 0, 0, 0, 1, 1, 1, 1};
  int k = 3;
  s.longestOnes(nums, k);
  return 0;
}