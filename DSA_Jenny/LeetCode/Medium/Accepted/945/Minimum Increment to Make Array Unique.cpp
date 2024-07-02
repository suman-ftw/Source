#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int minIncrementForUnique(vector<int> &nums) {
    sort(nums.begin(), nums.end());
    int cnt = 0;
    int sum = nums[0];
    // 1,1,2,2,3,7

    for (int i = 1; i < nums.size(); i++) {
      if (nums[i] <= sum) {
        sum++;
        cnt += (sum - nums[i]);
        nums[i] = sum;
      } else {
        sum = nums[i];
      }
    }
    return cnt;
  }
};
int main() {
  Solution sol;
  vector<int> nums = {3, 2, 1, 2, 1, 7};
  cout << sol.minIncrementForUnique(nums);
  return 0;
}