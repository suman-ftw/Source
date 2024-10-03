#include <algorithm>
#include <iostream>
#include <map>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  bool containsNearbyDuplicate(vector<int> &nums, int k) {
    unordered_map<int, vector<int>> mp;
    for (int i = 0; i < nums.size(); i++)
      mp[nums[i]].push_back(i);
    for (auto &[val, vec] : mp) {
      if (vec.size() > 1) {
        sort(begin(vec), end(vec));
        for (int i = 1; i < vec.size(); i++) {
          if (abs(vec[i] - vec[i-1]) <= k)
            return true;
        }
      }
    }
    return false;
  }
};
int main() {
  Solution s;
  // map<char, int> mp;
  // string s = "aaAbcBC";
  // for(char x: s) mp[x] = 1;
  // cout << mp['A' + ' '] << endl;
  // for(auto &[c, freq]: m) {

  //   cout
  // }
  vector<int> nums = {1, 2, 3, 1, 2, 3};
  int k = 2;
  s.containsNearbyDuplicate(nums, k);

  return 0;
}