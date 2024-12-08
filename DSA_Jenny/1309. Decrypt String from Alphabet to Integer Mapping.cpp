#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  string freqAlphabets(string s) {
    int n = s.length();
    string ans = "";
    for (int i = n - 1; i >= 0; i--) {
      if (s[i] == '#') {
        int x = (s[i-2] - '0') * 10;
        x += (s[i-1] - '0') + 96;
        string t = string(1, char(x));
        ans = t + ans;
        i -= 2;
      } else {
        string t = string(1, char(s[i] - '0' + 96));
        ans = t + ans;
      }
    }
    return ans;
  }
};

int main() {
  Solution s;
  // "abcdefghijklmnopqrstuvwxyz"
  string str = "10#11#12";
  s.freqAlphabets(str);
  return 0;
}