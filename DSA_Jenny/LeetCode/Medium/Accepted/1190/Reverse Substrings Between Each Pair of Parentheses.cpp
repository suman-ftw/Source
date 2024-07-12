#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
  void reverse(int l, int r, string &s) {
    while (l <= r) {
      swap(s[l], s[r]);
      l++;
      r--;
    }
  }
  string reverseParentheses(string s) {
    stack<int> st;
    for (int i = 0; i < s.size(); i++) {
      if (s[i] == '(') {
        st.push(i);
      }
      if (s[i] == ')') {
        int l = st.top();
        int r = i;
        i -= 2;
        st.pop();
        reverse(l + 1, r - 1, s);
        s.erase(l, 1);
        s.erase(r - 1, 1);
      }
    }
    return s;
  }
};
int main() {
  Solution s;
  // "eqkh"
  // "tauswa"
  string str = "((eqk((h))))";
  cout << s.reverseParentheses(str);
  return 0;
}