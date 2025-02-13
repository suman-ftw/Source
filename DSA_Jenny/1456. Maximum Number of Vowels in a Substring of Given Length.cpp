#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  bool isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
  }
  int maxVowels(string s, int k) {
    // sliding window
    int vowelCount = 0;
    int n = s.length();

    // Process initial window
    for (int i = 0; i < k; ++i) {
      if (isVowel(s[i])) vowelCount++;
    }
    int res = vowelCount;

    for (int j = k, i = 0; j < n; j++, i++) {
      if (isVowel(s[j])) vowelCount++;
      if (isVowel(s[i])) vowelCount--;

      res = max(vowelCount, res);
    }

    return res;
  }
};

class Solution2 {
 public:
  bool isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
  }
  int maxVowels(string s, int k) {
    // sliding window
    int vowelCount = 0;
    int n = s.length();

    int res = 0;

    for (int j = k, i = 0; j < n; j++, i++) {
      // Process initial window
      if (isVowel(s[i])) vowelCount++;

      if (i >= k && isVowel(s[i - k])) vowelCount--;
      res = max(vowelCount, res);
    }

    return res;
  }
};

int main() {
  Solution s;
  string str = "tnfazcwrryitgacaabwm";
  int k = 4;
  s.maxVowels(str, k);
  return 0;
}