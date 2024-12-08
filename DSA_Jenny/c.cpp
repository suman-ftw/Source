#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  bool rotateString(string s, string goal) {
    int n = s.length(), m = goal.length();
    if (s.length() != goal.length()) return false;  // if length is not same

    vector<int> idxArr;
    int found = goal.find(s[0]);

    while (found != string::npos) {
      idxArr.push_back(found);
      found = goal.find(s[0], found + 1);
    }

    bool ans = true;
    while (idxArr.size()) {
      int idx = idxArr.back();
      idxArr.pop_back();
      for (char &ch : s) {
        if (goal[idx % m] != ch) {
          ans = false;
          break;
        }
        idx++;
      }
      if (ans) return ans;
    }
    return ans;
  }
};

int main() {
  Solution sol;
  string s = "bbbacddceeb";
  string goal = "ceebbbbacdd";
  sol.rotateString(s, goal);
  return 0;
}