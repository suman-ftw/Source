#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
  int minimumDeletions(string s) {
    int n = s.length();
    int ans = 0;
    stack<char> st;

    for (int i = 0; i < n; i++) {
      if (s[i] == 'a' && !st.empty() && st.top() == 'b') {
        ans++;
        st.pop();
      } else {
        st.push(s[i]);
      }
    }
    return ans;
  }
};
int main() {
  Solution s;
  string str = "bbaaaaabb";
  s.minimumDeletions(str);
  return 0;
}