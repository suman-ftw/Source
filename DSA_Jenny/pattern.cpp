#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;
class Solution {
public:
  bool wordPattern(string pattern, string s) {
    int n = s.length(), m = pattern.length();
    if (n < 2 && n < m)
      return false;

    s += " ";
    n = s.length();
    int i = 0, j = 1, k = 0;
    unordered_map<string, string> mp;
    unordered_map<string, string> mp2;
    while (j < n) {
      if (s[j] == ' ') {
        string word = s.substr(i, j - i);
        string p = "";
        p += pattern[k];
        if (mp[word] == "" && mp2[p] == "") {
          mp[word] = p;
          mp2[p] = word;
        } else if (mp2[p] != "" && mp2[p] != word) {
          return false;
        } else if (mp[word] != "" && mp[word] != p) {
          return false;
        }
        i = j + 1;
        k++;
      }
      j++;
    }
    if (k != m)
      return false;
    return true;
  }
};
int main() {
  // Solution s;
  // string pattern = "a";
  // string str = "a";
  // // cout << s.wordPattern(pattern, str);
  string s = "hello";
  string t = "world";
  for (int i = 0; i < 5; i++) {
    s[i] = s[i] + t[i];
    t[i] = s[i] - t[i];
    s[i] = s[i] - t[i];
  }

  cout << s << " " << t << endl;
  // string b = s;
  // s[0] = toupper(s[0]);
  // cout << s
  // int a = 3;
  // int b = 5;
  // a = a + b; // 8
  // b = a - b; // 8 - 5 = 3
  // a = a - b; // 8 - 3 = 5
  return 0;
}