#include <algorithm>
#include <iostream>
#include <map>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  vector<int> frequencySort(vector<int> &nums) {

    unordered_map<int, int> freq;
    vector<int> ans;
    vector<pair<int, int>> vp; // to store element and frequency

    for (int x : nums)
      freq[x]++;
    for (auto &it : freq) {
      int element = it.first;
      int frequency = it.second;
      vp.push_back({element, frequency});
    }
    sort(begin(vp), end(vp), [](pair<int, int> p1, pair<int, int> p2) {
      if (p1.second == p2.second) { // if both have same frequency
        return p1.first > p2.first; // return the higher value first
      }
      return p1.second < p2.second; // sort by higher frequency {f3, f2, f1}
    });

    for (auto &pair : vp) {
      int freq = pair.second;
      int element = pair.first;
      while (freq--)
        ans.push_back(element);
    }
    return ans;
  }
};
int main() {
  Solution s;
  vector<int> nums = {-1, 1, -6, 4, 5, -6, 1, 4, 1};
  s.frequencySort(nums);

  return 0;
}