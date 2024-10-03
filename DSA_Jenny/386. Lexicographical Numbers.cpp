#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  void solve(int curNum, int n, int &k, int &ans) {
    if (curNum > n)
      return;
    k--;
    if (k == 0) {
      ans = curNum;
      return;
    }
    for (int append = 0; append <= 9; append++) {
      if (k == 0)
        break;
      int newNum = curNum * 10 + append; // 1 * 10 + 0 --- [10...19]
      if (newNum > n)
        return;
      solve(newNum, n, k, ans);
    }

    return;
  }
  vector<int> lexicalOrder(int n, int k) {
    int ans = 0;
    for (int startNum = 1; startNum <= 9; startNum++) {
      if (ans == 0) {
        solve(startNum, n, k, ans);
      } else {
        break;
      }
    }
    cout << ans;
    return {};
  }
};
int main() {
  Solution s;
  s.lexicalOrder(32, 30);
  return 0;
}