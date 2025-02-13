#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
 public:
  int firstUniqChar(string s) {
    unordered_map<char, pair<int, int>> mp;  // <<index, char>, count>
    for (int i = 0; i < s.size(); i++) {
      char c = s[i];
      mp[c] = {i, mp[c].second == 0 ? 1 : mp[c].second+1};
    }

    for (int i = 0; i < s.size(); i++) {
      char c = s[i];
      if (mp[c].second == 1) return mp[c].first;
    }
    return -1;
  }
};

int main() {
  Solution s;
  string str = "leetcode";
  return 0;
}