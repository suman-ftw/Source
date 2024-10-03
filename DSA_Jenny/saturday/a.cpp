#include <iostream>
#include <map>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  int winningPlayerCount(int n, vector<vector<int>> &pick) {
    unordered_map<int, int> mp;
    for (int i = 0; i < pick.size(); i++) {
      mp[pick[i][0]] -= pick[i][1];
      mp[pick[i][0]] = abs(mp[pick[i][0]]);
    }
    int ans = 0;
    for (auto &pair : mp) {
      if (pair.second == 0) {
        ans++;
      }
    }
    return ans;
  }
};
int main() {
  Solution s;
  int n = 4;
  vector<vector<int>> pick = {{1, 1}, {2, 4}, {2, 4}, {2, 4}};
  s.winningPlayerCount(n, pick);
}