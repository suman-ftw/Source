#include <iostream>
#include <queue>
#include <vector>

using namespace std;

#define P pair<int, int>  // {nums[i], i}
class Solution {
 public:
  vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
    priority_queue<P, vector<P>, greater<P>> minHeap;
    for (int i = 0; i < nums.size(); i++) {
      minHeap.push({nums[i], i});
    }

    while (k--) {
      auto t = minHeap.top();
      auto [x, i] = t;
      minHeap.pop();

      nums[i] = x * multiplier;
      minHeap.push({x, i});
    }
    return nums;
  }
};

int main() {
  Solution s;
  vector<int> nums = {2, 1, 3, 5, 6};
  int k = 5, multiplier = 2;
  s.getFinalState(nums, k, multiplier);
  return 0;
}