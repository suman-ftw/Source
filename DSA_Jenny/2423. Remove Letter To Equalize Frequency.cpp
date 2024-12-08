#include <bits/stdc++.h>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
  int n;
  bool isTrue(int j, string &word) {
    vector<int> vec(26, 0);
    int minFreq = 101, maxFreq = 0;
    for (int i = 0; i < n; i++) {
      if (i == j) continue;
      vec[word[i] - 'a']++;
    }
    for (int x : vec) {
      if (x == 0) continue;
      minFreq = min(minFreq, x);
      maxFreq = max(maxFreq, x);
    }

    return minFreq == maxFreq;
  }
  bool equalFrequency(string word) {
    bool ans = false;
    n = word.length();
    for (int i = 0; i < n; i++) {
      ans |= isTrue(i, word);
    }
    return ans;
  }
};

int main() {
  Solution s;
  string word = "abbcc"; // Expected output: false
  /*"abcc"
  "aazz"
  "bac"
  "ceeeec"
  "zz"
  "abbcc"
  "ddaccb"*/
  s.equalFrequency(word);
  return 0;
}