#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  vector<int> intersect(vector<int> &nums1, vector<int> &nums2) {
    vector<int> ans;
    unordered_map<int, int> mp;
    for (int i = 0; i < nums1.size(); i++) {
      mp[nums1[i]]++;
    }
    for (int i = 0; i < nums2.size(); i++) {
      if (mp[nums2[i]] > 0) {
        ans.push_back(nums2[i]);
        mp[nums2[i]]--; // reduced frequency
      }
    }
    return ans;
  }
  //* If input arrays are sorted Two pointer is an optimal approach
  vector<int> intersect2(vector<int> &nums1, vector<int> &nums2) {
    sort(nums1.begin(), nums1.end());
    sort(nums2.begin(), nums2.end());

    int i = 0, j = 0;
    vector<int> result;

    while (i < nums1.size() && j < nums2.size()) {
      if (nums1[i] < nums2[j]) {
        i++;
      } else if (nums1[i] > nums2[j]) {
        j++;
      } else {
        result.push_back(nums1[i]);
        i++;
        j++;
      }
    }

    return result;
  }
};
int main() {
  Solution s;
  vector<int> nums1 = {4, 9, 5};
  vector<int> nums2 = {9, 4, 9, 8, 4};
  // ans = 4, 9 || 9, 4
  return 0;
}