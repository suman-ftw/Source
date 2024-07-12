#include <cctype>
#include <iostream>
#include <map>
#include <stack>
#include <string>
#include <vector>
using namespace std;
class Solution {
public:
  //! Not optimal
  int minOperations(vector<string> &logs) {
    int n = logs.size();
    stack<string> st;
    for (int i = 0; i < n; i++) {
      string curLog = logs[i];
      int endIdx = curLog.size() - 1; // end idx
      int endIdx2 = endIdx - 1;       // previous idx of end

      // if you're at the main folder then you cannot go to parent folder
      if (st.size() > 0 && curLog == "../") {
        st.pop();
      } else if (curLog[endIdx] == '/' && curLog[endIdx2] != '.' && curLog[endIdx2] != '/') {
        st.push(curLog);
      } else {
        continue;
      }
    }
    return st.size();
  }

  //@ optimal solution
  int minOperations2(vector<string> &logs) {
    int ans = 0;
    for (int i = 0; i < logs.size(); i++) {
      string curLog = logs[i];
      if (ans > 0 && curLog == "../") {
        ans--;
      } else if (curLog != "./" && curLog != "../") {
        ans++;
      }
    }
    return ans;
  }
};
int main() {
  Solution s;
  vector<string> logs = {"./","../","./"};
  cout << s.minOperations2(logs);
  return 0;
}
