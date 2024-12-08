#include <iostream>
#include <vector>
#include <queue>
#include <cstdint>
#include <algorithm>
using namespace std;

class Solution {
 public:
  int shortestSubarray(vector<int>& nums, int k) {
    int i = 0, j = 0, sum = 0, n = nums.size(), ans = INT_MAX;
    vector<int64_t> prefixSum(n);  // 64 bit un singed int{long long}
    deque<int> deq;                // monotonic deq to store indexes of prefixSum

    while (j < n) {
      if (j == 0) {
        prefixSum[j] = nums[j];
      } else {
        prefixSum[j] = prefixSum[j - 1] + nums[j];
      }

      if (prefixSum[j] >= k)
        ans = min(ans, j - 0 + 1);  // from 0 to j can also be an ans

      // if(current cumulative sum - cumulative sum after dip >= k) then it's
      // possible to get lower sized sub array {starting from dip or low point
      // index} //where monotonic nature breaks
      while (!deq.empty() && prefixSum[j] - prefixSum[deq.front()] >= k) {
        ans = min(ans, j - deq.front());  // get the length of that sub array
        deq.pop_front();                  // search for any better ans
      }

      // if previous created dip remove it's index
      while (!deq.empty() && prefixSum[j] <= prefixSum[deq.back()]) {  // check currentCumulativeSum <= cumulative[deq.back() {which the last // index added to deq}]
        deq.pop_back();  // remove all the element {which came before dip {dip means the monotonic nature breaking point}}
      }
      deq.push_back(j);
      j++;
    }
    return ans == INT_MAX ? -1 : ans;
  }
};

int main() {
  Solution s;
  vector<int> nums = {-34,37,51,3,-12,-50,51,100,-47,99,34,14,-13,89,31,-14,-44,23,-38,6};
  s.shortestSubarray(nums, 151);
  return 0;
}