#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int reverse(int x) {
    string s = to_string(abs(x));
    bool negative = false;
    if (x < 0) {
      negative = true;
    }
    for (int i = 0; i < s.size() / 2; i++) {
      char temp = s[i];
      s[i] = s[s.size() - 1 - i];
      s[s.size() - 1 - i] = temp;
    }

    long long ans = stoll(s);
    if (negative) {
      ans = -ans;
    }
    if (ans < INT_MIN || ans > INT_MAX) {
      ans = 0;
    }
    return ans;
  }
};
int main() {
  Solution s;
  int a = -123;
  cout << s.reverse(a);
  return 0;
}