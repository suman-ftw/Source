#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  string sortSentence(string s) {
    unordered_map<int, string> mp;
    int i = 0, j = 1;

    while (j < s.length()) {
      if (isdigit(s[j])) {
        mp[s[j] - '0'] = s.substr(i, j - i);
        i = j + 2;
      }
      j++;
    }

    int x = 1;
    string ans = "";
    while (mp[x] != "") {
      ans += mp[x] + " ";
      x++;
    }
    ans.pop_back();  // remove trailing space
    return ans;
  }
};

int main() {
  Solution s;
  s.sortSentence("is2 sentence4 This1 a3");
  return 0;
}