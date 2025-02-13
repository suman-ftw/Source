#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class Solution {
 public:
  bool canBeValid(string s, string locked) {
    stack<char> st;
    int n = locked.size();
    if (n == 1) return false;

    for (int i = 0; i < n; i++) {
      if (!st.empty() && st.top() == ')' && s[i] == ')' && locked[i] == '1') {
        return false;
      }

      if ((st.empty() && s[i] == ')' && locked[i] == '0') || s[i] == '(') {
        st.push('(');
      } else if (s[i] == ')' && locked[i] == '1') {
        st.push(s[i]);
      } else {
        st.pop();
      }
    }
    return true;
  }
};

int main() {
  Solution s;
  string str = "))()()()((()))";
  string locked = "10000000000001";
  s.canBeValid(str, locked);
  return 0;
}