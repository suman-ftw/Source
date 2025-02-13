#include <bits/stdc++.h>

#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  string removeOccurrences(string s, string part) {
    int n = s.size(), m = part.size();
    string res;
    for (int i = 0; i < n; i++) {
      res.push_back(s[i]);

      int k = res.size();
      if (k == m) {
        // 4 - 3 from idx 1 three characters
        if (res.substr(k - m, m) == part) {
          res.erase(k - m, m);
        }
      }
    }
    return res;
  }
};

int main() {
  Solution s;
  string str = "daabcbaabcbc";
  string part = "abc";
  s.removeOccurrences(str, part);
  return 0;
}