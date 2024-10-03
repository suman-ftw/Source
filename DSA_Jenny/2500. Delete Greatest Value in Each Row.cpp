#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int deleteGreatestValue(vector<vector<int>> &grid) {
    int m = grid.size();    // rows
    int n = grid[0].size(); // cols

    int i = 0, ans = 0;
    while (i < m) {
      int maxElem = 0;
      for (vector<int> &vec : grid) {
        int j = max_element(begin(vec), end(vec)) - begin(vec);
        maxElem = max(maxElem, vec[j]);
        vec[j] = -1;
      }
      ans += maxElem;
      i++;
    }
    return ans;
  }
  int cal(int a, int b) {
    int c = a * b;
    return c;
  }
};
int main() {
  Solution s;
  vector<vector<int>> grid = {{1, 2, 4}, {3, 3, 1}};
  s.deleteGreatestValue(grid);
  s.cal(5, 5);
  return 0;
}