#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  vector<vector<int>> restoreMatrix(vector<int> &rowSum, vector<int> &colSum) {
    int n = rowSum.size();
    int m = colSum.size();
    /* vector of n x n with default values 0 */
    vector<vector<int>> ans(n, vector<int>(m, 0));

    int j = 0;
    int i = 0;
    while (i < n && j < m) {
      ans[i][j] = min(rowSum[i], colSum[j]); // min value

      rowSum[i] -= ans[i][j];
      colSum[j] -= ans[i][j];

      if (rowSum[i] == 0)
        i++;
      if (colSum[j] == 0)
        j++;
    }
    return ans;
  }
};
int main() { 
  Solution sol;
  vector<vector<int>> matrix(5, vector<int>(5, 0)); // 5x5 matrix where every element is 0

  vector<int> rowSum = {14, 9};
  vector<int> colSum = {6, 9, 8};
  vector<vector<int>> ans = sol.restoreMatrix(rowSum, colSum);

  for (auto x : ans) {
    for (auto y : x) {
      cout << y << " ";
    }
    cout << endl;
  }
  return 0;
}