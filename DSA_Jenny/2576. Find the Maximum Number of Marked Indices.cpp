#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  bool isFoundTwice(int L, int n, vector<int> &nums) {
    int R = nums.size() - 1;
    while (L <= R) {
      int mid = (L + R) / 2;
      if (nums[mid] >= n * 2)
        nums[mid] = -1;
        return true;
      if (n * 2 > nums[mid])
        L = mid + 1;
      if (n * 2 < nums[mid])
        R = mid - 1;
    }
    return false;
  }
  int maxNumOfMarkedIndices(vector<int> &nums) {
    sort(begin(nums), end(nums));
    int ans = 0;
    int leftHalf = nums.size() / 2;
    for (int i = 0; i < leftHalf; i++) {
      if (isFoundTwice(leftHalf, nums[i], nums))
        ans += 2;
    }

    return ans;
  }
};
int main() {
  Solution s;
  vector<int> nums = {1, 78, 27, 48, 14, 86, 79, 68, 77, 20, 57, 21, 18, 67, 5, 51, 70, 85, 47, 56, 22, 79, 41, 8, 39, 81, 59, 74, 14, 45, 49, 15, 10, 28, 16, 77, 22, 65, 8, 36, 79, 94, 44, 80, 72, 8, 96, 78, 39, 92, 69, 55, 9, 44, 26, 76, 40, 77, 16, 69, 40, 64, 12, 48, 66, 7, 59, 10};
  s.maxNumOfMarkedIndices(nums);
  return 0;
}