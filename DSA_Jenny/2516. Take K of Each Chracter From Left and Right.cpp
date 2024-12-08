#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
 public:
  int takeCharacters(string s, int k) {
    int n = s.length(), minute = n, res = n;

    if (k == 0) return 0;
    if (n < k * 3) return -1;  // if doesn't have enough character

    vector<int> freq(3, 0);

    for (const char c : s) freq[c - 'a']++;
    if (freq[0] < k || freq[1] < k || freq[2] < k) return -1;  // doesn't have enough characters
    int mid = (n - 1) / 2;
    int i = mid - 1, j = mid;

    while (freq[s[i] - 'a'] - 1 >= k && i >= 0) {
      freq[s[i] - 'a']--;
      minute--;
      res = min(minute, res);
      i--;
    }
    while (freq[s[j] - 'a'] - 1 >= k && j < n) {
      freq[s[j] - 'a']--;
      minute--;
      res = min(minute, res);
      j++;
    }

    return res;
  }
};

int main() {
  Solution s;
  string str = "aabac";
  int k = 1;
  s.takeCharacters(str, k);
  return 0;
}