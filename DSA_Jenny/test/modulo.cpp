#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  vector<int> numberOfLines(vector<int> &w, string s) {
    vector<int> ans = {0};
    int width = 0, modulo = 0, line_count = 0;
    for (int i = 0; i < s.size(); i++) {
      width += w[s[i] - 'a']; // index
    }
    cout << width << endl;
    line_count = width / 100;
    modulo = width % 100;
    ans.push_back(line_count);

    modulo != 0 ? ans[0] += 1 : ans[0] = ans[0];
    // for (int x : ans) {
    //   cout << x << endl;
    // }

    ans.push_back(modulo);
    // for (int x : ans) {
    //   cout << x << endl;
    // }

    return ans;
  }
};
int main() {
  Solution s;
  vector<int> w = {4, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10};
  string str = "bbbcccdddaaa";
  vector<int> ans = s.numberOfLines(w, str);
  for (int x : ans) {
    cout << x << endl;
  }
  return 0;
}