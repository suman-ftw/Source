#include <iostream>
#include <vector>
using namespace std;

class Solution {
 private:
  int freq[26] = {0};

 public:
  string repeatLimitedString(string s, int repeatLimit) {
    const int n = s.size();
    for (char &c : s) freq[c - 'a']++;

    string res;
    for (int i = 25; i >= 0; i--) {
      if (freq[i]) {
        int m = min(freq[i], repeatLimit);
        res += string(m, i+'a');
      }
    }
    return res;
  }
};

int main() {
  Solution s;
  string str = "cczazcc";
  int rl = 3;
  s.repeatLimitedString(str, rl);
  return 0;
}