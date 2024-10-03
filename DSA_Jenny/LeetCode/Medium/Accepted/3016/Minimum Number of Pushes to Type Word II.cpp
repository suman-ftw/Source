#include <algorithm>
#include <iostream>
#include <map>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  void print(auto &c) {
    for (int x : c)
      cout << x << ", ";
    cout << endl;
  }
  int minimumPushes(string &word) {
    int freq[26] = {0};
    //    memset(freq, 0, sizeof(freq));
    for (char c : word)
      freq[c - 'a']++;
    sort(freq, freq + 26, greater<int>());
    //    print(freq);
    int sz = 0, push = 1, ans = 0;
    for (; sz < 26 && freq[sz] != 0; sz++) {
      if (sz >= 8 && sz % 8 == 0)
        push++;
      ans += freq[sz] * push;
    }
    return ans;
  }
};
int main() {
  Solution s;
  string word = "aabbccddeeffgghhiiiiii";
  cout << s.minimumPushes(word);
  return 0;
}