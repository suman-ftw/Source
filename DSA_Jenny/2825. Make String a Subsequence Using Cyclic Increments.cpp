#include <iostream>
#include <vector>
using namespace std;
class Solution {
 public:
  bool canMakeSubsequence(string a, string b) {
    int j = 0;
    for (int i = 0; i < a.size(); i++)
      if (a[i] == b[j] || (a[i] - 'a' + 1) % 26 == (b[j] - 'a')) j++;
    return j == b.size();
  }
};

int main() {
  Solution s;
  string str1 = "abc", str2 = "ad";
  s.canMakeSubsequence(str1, str2);
  return 0;
}