#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  bool isPalindrome(string s) {
    int left = 0;
    int right = s.size() - 1;
    while (left < right) {
      int l = (int)tolower(s[left]);
      int r = (int)tolower(s[right]);
      if (l < 48 || l < 65 && l > 57 || l > 90 && l < 97 || l > 122) {
        left++;
      } else if (r < 48 || r < 65 && r > 57 || r > 90 && r < 97 || r > 122) {
        right--;
      } else if (l != r) {
        return false;
      } else {
        left++;
        right--;
      }
    }
    return true;
  }
};
int main() {
  Solution s;
  string str = "A man, a plan, a canal: Panama";
  s.isPalindrome(str);
  return 0;
}