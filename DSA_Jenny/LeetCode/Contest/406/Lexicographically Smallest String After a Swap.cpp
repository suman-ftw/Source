#include <iostream>
#include <set>
#include <vector>
using namespace std;

class Solution {
public:
  string getSmallestString(string s) {
    for (int i = 0; i < s.size() - 1; i++) {
      // for even numbers
      if (s[i] % 2 == 0 && s[i + 1] % 2 == 0 && s[i] > s[i + 1]) {
        swap(s[i], s[i + 1]);
        break;
      }
      // for odd numbers
      if (s[i] % 2 == 1 && s[i + 1] % 2 == 1 && s[i] > s[i + 1]) {
        swap(s[i], s[i + 1]);
        break;
      }
    }
    return s;
  }
};
int main() {
  Solution s;
  string str = "001";
  vector<int> nums = {1, 2, 3};
  return 0;
}