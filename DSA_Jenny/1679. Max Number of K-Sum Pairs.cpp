#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
 public:
  int maxOperations(vector<int>& nums, int k) {
    int n = nums.size();
    int res = 0;
    int left = 0;
    int right = n - 1;

    sort(begin(nums), end(nums));

    while (left < right) {
      if (nums[left] + nums[right] == k) {  // match found
        left++, right--;
        res++;
      } else if (nums[left] + nums[right] < k) {
        /*if sum is less than k [increase left which only cause
         * (nums[left]+nums[right])'s output to increase]  */
        left++;
      } else {
        right--;
      }
    }

    return res;
  }
};
static const auto __ = []() {
  ios::sync_with_stdio(0);
  std::cin.tie(0);
  std::cout.tie(0);
  return 1;
}();

int main() {
  Solution s;
  vector<int> nums = {3, 1, 3, 4, 3};
  int k = 6;
  s.maxOperations(nums, k);
  return 0;
}