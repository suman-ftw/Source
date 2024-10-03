#include <iostream>
#include <stack>
#include <string>
using namespace std;

class Solution {
public:
  bool isValid(string s) {
    char parentheses[s.length()];
    short len = 0;
    char c;
    for (int i = 0; i < s.length(); i++) {
      c = s[i];
      if (c == '(') {
        parentheses[len++] = ')';
      } else if (c == '{') {
        parentheses[len++] = '}';
      } else if (c == '[') {
        parentheses[len++] = ']';
      } else {
        if (len == 0 || parentheses[len - 1] != c)
          return false;
        len--;
      }
    }
    return len == 0;
  }
};

class Solution2 {
public:
  bool isValid(string s) {
    stack<int> st;
    for (char c : s) {
      if (c == ')' && !st.empty() && st.top() == '(') {
        st.pop();
      } else if (c == '}' && !st.empty() && st.top() == '{') {
        st.pop();
      } else if (c == ']' && !st.empty() && st.top() == '[') {
        st.pop();
      } else {
        st.push(c);
      }
    }
    return st.empty();
  }
};

int main() {
  Solution s;
  Solution2 s2;

  string str = "{[]}";
  cout << s.isValid(str);
}