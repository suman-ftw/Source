#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  void rotate(vector<int> &nums, int k) {
    int i = 0;
    int count = 0;
    int n = nums.size();
    int lastIdx = nums.size() - 1;
    vector<int> sub;
    while (i < n - k) { // here (n - k) = 7 - 3 = 4
      if (count < k) {
        sub.push_back(nums[lastIdx]);
        count++;
      }
      nums[lastIdx] = nums[lastIdx - k];
      i++;
      lastIdx--;
    }
    int j = 0;
    for (int i = sub.size() - 1; i >= 0; i--) {
      nums[j] = sub[i];
      j++;
    }
  }
};
int main() {
  Solution s;
  vector<int> nums = {1, 2, 3, 4, 5, 6, 7};
  int k = 3;
  s.rotate(nums, k);

  return 0;
}