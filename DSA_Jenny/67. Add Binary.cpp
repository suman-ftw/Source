#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  string addBinary(string a, string b) {
    // 3 rules to add binary: (0+0=0, 1+0=1 or 0+1=1, 1+1=10)
    int i = a.length() - 1, j = b.length() - 1;
    string ans;
    bool carry = 0;
    while (i >= 0 && j >= 0) {
      cout << ans;
      if (a[i] == '0' && b[j] == '0') {
        ans = char('0' + carry) + ans;
        carry = false;
      } else if (a[i] == '1' && b[j] == '0' || a[i] == '0' && b[j] == '1') {
        ans = (carry ? '0' : '1') + ans;
      } else if (a[i] == '1' && b[j] == '1' && carry) {
        ans = '1' + ans;
        carry = true;
      } else {
        ans = '0' + ans;
        carry = true;
      }
      i--, j--;
    }
    // put rest or the numbers from the a string
    while (i >= 0) {
      if (!carry) {
        ans = a[i] + ans;
      } else if (carry && a[i] == '0') {
        ans = '1' + ans;
        carry = 0;
      } else if (carry && a[i] == '1') {
        ans = '0' + ans;
      }
      i--;
    }
    // put rest or the numbers from the b string
    while (j >= 0) {
      if (!carry) {
        ans = b[j] + ans;
      } else if (carry && b[j] == '0') {
        ans = '1' + ans;
        carry = 0;
      } else if (carry && b[j] == '1') {
        ans = '0' + ans;
      }
      j--;
    }
    if (carry) ans = '1' + ans;
    return ans;
  }
};

int main() {
  Solution s;
  string a = "110010", b = "10111";
  s.addBinary(a, b);
  return 0;
}