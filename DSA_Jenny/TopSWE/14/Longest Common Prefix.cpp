#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

class Solution {
public:

  // Answer learned from Nikhil Lohia
  string longestCommonPrefix(vector<string> &strs) {
    sort(strs.begin(), strs.end()); // ----> std::sort takes O(N log N)
    int n = strs.size();
    string ans = "";
    for (int i = 0; i < strs[0].size(); i++) {
      if (strs[0][i] != strs[n - 1][i])
        break;
      ans += strs[i];
    }
    return ans;
  }
};
int main() {
  Solution s;
  vector<string> strs = {"flower", "flow", "flight"};
  s.longestCommonPrefix(strs);
  return 0;
}