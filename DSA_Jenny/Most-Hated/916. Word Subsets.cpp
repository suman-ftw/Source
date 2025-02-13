#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
 public:
  vector<string> wordSubsets(vector<string> &words1, vector<string> &words2) {
    int n = words1.size();
    vector<string> ans;
    unordered_map<char, int> mp;

    for (auto &word2 : words2) {
      unordered_map<char, int> tmp;
      for (auto &w2 : word2) tmp[w2]++;
      
      if (mp.empty()) mp = tmp;
      else {
        for (auto &p : tmp) {
          auto [ch, freq] = p;
          mp[ch] = max(freq, mp[ch]);
        }
      }
    }

    for (auto &word1 : words1) {
      unordered_map<char, int> tmp;
      bool found = 1;
      for (auto &w : word1) {
        tmp[w]++;
      }

      for (auto &p : mp) {
        auto [ch, freq] = p;
        if(tmp[ch] < freq) {
          found = 0;
          break;
        }
      }

      if (found) ans.push_back(word1);
    }

    return ans;
  }
};

int main() {
  Solution s;
  vector<string> words1 = {"amazon", "apple",    "facebook",
                           "google", "leetcode", "clxxoxe"};
  vector<string> words2 = {"lc", "e"};
  s.wordSubsets(words1, words2);
  return 0;
}