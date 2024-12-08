#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
 public:
  long long maximumSubarraySum(vector<int>& nums, int k) {
    int j = 0, i = 0, n = nums.size();
    unordered_set<int> se;
    long long ans = 0, sum = 0;

    // process rest of the window
    while (j < n) {
      sum += nums[j];
      while (se.count(nums[j])) {
        sum -= nums[i];
        se.erase(nums[i]);
        i++;
      }
      if ((j - i + 1) == k) {  // if window created
        ans = max(ans, sum);
        sum -= nums[i];
        se.erase(nums[i]);
        i++;
      }
      se.insert(nums[j]);
      j++;
    }
    return ans;
  }
};
class Solution2 {
 public:
  long long maximumSubarraySum(vector<int>& nums, int k) {
    int j = 0, i = 0, n = nums.size();
    unordered_map<int, int> mp;  //{element, index}
    long long ans = 0, sum = 0;

    // process rest of the window
    while (j < n) {
      sum += nums[j];
      if (mp.find(nums[j]) != mp.end()) {
        int jSeen = mp[nums[j]];  // getting the pair {index, sum} where nums[j]
                                  // was seen
        while (i <= jSeen) {
          sum -= nums[i];
          mp.erase(nums[i]);
          i++;
        }
      }
      if ((j - i + 1) == k) {  // if window created
        ans = max(ans, sum);
        sum -= nums[i];
        mp.erase(nums[i]);
        i++;
      }
      mp[nums[j]] =
          j;  // last index where nums[j] is seen and it's sum on that point
      j++;
    }
    return ans;
  }
};
class Solution3 {
 private:
  long long sum = 0;
  int dupli = 0, cnt[100001] = {};
  void pushElement(int& num) {
    sum += num;
    if (++cnt[num] == 2) ++dupli;
  }
  void popElement(int& num) {
    sum -= num;
    if (--cnt[num] == 1) --dupli;
  }

 public:
  long long maximumSubarraySum(vector<int>& nums, int k) {
    for (int i = 0; i < k; ++i) pushElement(nums[i]);
    long long res = dupli ? 0 : sum;

    for (int i = 0; i < nums.size() - k; ++i) {
      popElement(nums[i]);
      pushElement(nums[i + k]);
      if (!dupli) res = max(res, sum);
    }

    return res;
  }
};

int main() {
  Solution2 s;
  vector<int> nums = {8, 14, 13, 8, 13, 13};
  int k = 4;
  s.maximumSubarraySum(nums, k);
  return 0;
}