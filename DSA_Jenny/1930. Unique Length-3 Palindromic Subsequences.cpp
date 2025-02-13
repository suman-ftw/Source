#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
 public:
  int countPalindromicSubsequence(string s) {
    int n = s.length();
    unordered_set<char> st;
    vector<pair<int, int>> idxs( 26, {-1, -1});  // starting and ending index of every char

    for (int i = 0; i < n; i++) {
      st.insert(s[i]);  // push unique character only

      if (idxs[s[i] - 'a'].first == -1) {
        idxs[s[i] - 'a'] = {i, i};  // starting and ending index
      } else {
        idxs[s[i] - 'a'] = {idxs[s[i] - 'a'].first, i};  // update ending index only
      }
    }

    int ans = 0;
    while (!st.empty()) {
      char t = *st.begin();
      auto [startIdx, endIdx] = idxs[t - 'a'];

      unordered_set<char> visited;
      if (startIdx != endIdx && (startIdx || endIdx) != 1) {
        for (int i = startIdx + 1; i < endIdx; i++) {
          if (!visited.count(s[i])) {  // if not counted already
            visited.insert(s[i]);
          }
        }
      }
      ans += visited.size();
      st.erase(st.begin());
    }
    return ans;
  }
};

int main() {
  Solution s;
  string str = "bbcbaba";
  s.countPalindromicSubsequence(str);
  return 0;
}