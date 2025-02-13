#include <iostream>
#include <map>
#include <vector>

using namespace std;

class Solution {
 public:
  long long continuousSubarrays(vector<int>& nums) {
    map<int, int> mp;  // ordered map
    int n = nums.size();
    long long ans = 0;
    int i = 0;
    int j = 0;

    while (j < n) {
      mp[nums[j]]++;
      int diff = abs(mp.begin()->first - mp.rbegin()->first);
      if (diff <= 2) {
        ans += (j - i) + 1;
        j++;
      } else {
        mp[nums[i]]--;
        if (mp[nums[i]] == 0) mp.erase(nums[i]);
        i++;
      }
    }
    return ans;
  }
};

int main() {
  Solution s;
  vector<int> nums = {1, 42, 41, 42, 41, 41, 40, 39, 38};
  s.continuousSubarrays(nums);
  return 0;
}