#include <cstring>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
 public:
  int n;
  int l[501];
  int r[501];
  int goLeft(int i, string &s, int count) {
    if (i < 0) return count;
    if (l[i] != -1) return l[i] + count;
    if (s[i] == '0') count++;
    return l[i] = goLeft(i - 1, s, count);
  }
  int goRight(int i, string &s, int count) {
    if (i >= n) return count;
    if (r[i] != -1) return r[i] + count;
    if (s[i] == '1') count++;
    return r[i] = goRight(i + 1, s, count);
  }
  int maxScore(string s) {
    n = s.length();
    int ans = 0, left = 0, right = n - 1;
    memset(l, -1, sizeof(l));
    memset(r, -1, sizeof(r));
    while (left < n - 1 && right > 0) {
      ans = max(ans, goLeft(left, s, 0) + goRight(right, s, 0));
      left++;
      right--;
    }
    return ans;
  }
};

int main() {
  Solution s;
  string input = "011101";  //
  cout << s.maxScore(input);
  return 0;
}