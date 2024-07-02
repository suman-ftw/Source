#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  bool isAnagram(string s, string t) {
    unordered_map<char, int> mp;
    for (char x : s) {
      mp[x]++;
    }

    for (char x : t) {
      if (mp.find(x) != mp.end()) {
        mp[x]--;
        if(mp[x] == 0) {
          mp.erase(x);
        }
      }
    }
    return mp.empty();
  }
};
int main() {
  Solution sol;
  string s = "anagram";
  string t = "nagaram";
  cout << sol.isAnagram(s, t);
  return 0;
}