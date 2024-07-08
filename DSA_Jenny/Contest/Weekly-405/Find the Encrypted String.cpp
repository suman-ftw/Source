#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  string getEncryptedString(string s, int k) {
    int n = s.size();
    int lastIdx = s.size() - 1;
    string ans = "";
    for (int i = 0; i < n; i++) {
      int cyclicIdx = k + i;

      while (cyclicIdx > lastIdx) {
        cyclicIdx = cyclicIdx - n;
      }

      swap(s[i], s[cyclicIdx]);
      ans.push_back(s[i]);
      swap(s[cyclicIdx], s[i]);
    }
    return ans;
  }
};
int main() {
  Solution s;
  /*Enter code*/
  return 0;
}